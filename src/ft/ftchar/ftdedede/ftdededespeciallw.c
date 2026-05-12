#include <ft/fighter.h>

// // // // // // // // // // // //
//                               //
//           FUNCTIONS           //
//                               //
// // // // // // // // // // // //

// 0x8015B9F0
void ftDededeSpecialLwStartProcUpdate(GObj *fighter_gobj)
{
    ftAnimEndCheckSetStatus(fighter_gobj, ftDededeSpecialLwLoopSetStatus);
}

// 0x8015BA14
void ftDededeSpecialLwLoopProcUpdate(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if ((fighter_gobj->anim_frame >= 0.0F) && (fighter_gobj->anim_frame < DObjGetStruct(fighter_gobj)->anim_speed))
    {
        if (fp->status_vars.dedede.speciallw.is_loop != FALSE)
        {
            fp->status_vars.dedede.speciallw.is_loop = FALSE;
        }
        else ftDededeSpecialLwEndSetStatus(fighter_gobj);
    }
}

// 0x8015BA7C
void ftDededeSpecialLwLoopProcInterrupt(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if (fp->input.pl.button_tap & fp->input.button_mask_b)
    {
        fp->status_vars.dedede.speciallw.is_loop = TRUE;
    }
}

// 0x8015BAA4
void ftDededeSpecialLwLoopSetStatus(GObj *fighter_gobj)
{
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialLwLoop, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);
}

// 0x8015BAD0
void ftDededeSpecialLwEndSetStatus(GObj *fighter_gobj)
{
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialLwEnd, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);
}

// 0x8015BAFC
void ftDededeSpecialLwStartSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialLwStart, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);
    ftMainPlayAnimEventsAll(fighter_gobj);

    fp->status_vars.dedede.speciallw.is_loop = FALSE;
}
