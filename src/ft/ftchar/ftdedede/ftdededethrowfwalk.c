#include <ft/fighter.h>
// // // // // // // // // // // //
//                               //
//             MACROS            //
//                               //
// // // // // // // // // // // //

#define ftDededeThrowFWalkCheckInterrupt(fighter_gobj)                                    \
(                                                                                   \
    (ftCommonHeavyThrowCheckInterruptCommon(fighter_gobj) != FALSE) ||            \
    (ftDededeThrowFFCheckInterruptThrowFCommon(fighter_gobj) != FALSE) ||         \
    (ftDededeThrowFKneeBendCheckInterruptThrowFCommon(fighter_gobj) != FALSE) ||  \
    (ftDededeThrowFFallCheckInterruptPass(fighter_gobj) != FALSE) ||              \
    (ftDededeThrowFWaitCheckInterruptThrowFWalk(fighter_gobj) != FALSE)           \
)

// // // // // // // // // // // //
//                               //
//           FUNCTIONS           //
//                               //
// // // // // // // // // // // //

// 0x8014D530
f32 ftDededeThrowFWalkGetWalkAnimLength(FTStruct *fp, s32 status_id)
{
    f32 walk_anim_length;

    switch (status_id)
    {
    case nFTDededeStatusThrowFWalkSlow:
        walk_anim_length = fp->attr->throw_walkslow_anim_length;
        break;

    case nFTDededeStatusThrowFWalkMiddle:
        walk_anim_length = fp->attr->throw_walkmiddle_anim_length;
        break;

    case nFTDededeStatusThrowFWalkFast:
        walk_anim_length = fp->attr->throw_walkfast_anim_length;
        break;
    }
    return walk_anim_length;
}

// 0x8014D590
void ftDededeThrowFWalkProcInterrupt(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if (!(ftDededeThrowFWalkCheckInterrupt(fighter_gobj)))
    {
        s32 status_id = ftCommonWalkGetWalkStatus(ABS(fp->input.pl.stick_range.x)) + (nFTDededeStatusThrowFWalkSlow - nFTCommonStatusWalkSlow);

        if (status_id != fp->status_id)
        {
            f32 div = ftDededeThrowFWalkGetWalkAnimLength(fp, fp->status_id);
            f32 mul = ftDededeThrowFWalkGetWalkAnimLength(fp, status_id);

            ftDededeThrowFWalkSetStatusParam(fighter_gobj, (s32) (mul * (fighter_gobj->anim_frame / div)));
        }
    }
}

// 0x8014D68C
void ftDededeThrowFWalkSetStatusParam(GObj *fighter_gobj, f32 frame_begin)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    ftMainSetStatus(fighter_gobj, ftCommonWalkGetWalkStatus(fp->input.pl.stick_range.x) + (nFTDededeStatusThrowFWalkSlow - nFTCommonStatusWalkSlow), frame_begin, 1.0F, FTSTATUS_PRESERVE_NONE);
    ftMainPlayAnimEventsAll(fighter_gobj);
}

// 0x8014D6D8
void ftDededeThrowFWalkSetStatusDefault(GObj *fighter_gobj)
{
    ftDededeThrowFWalkSetStatusParam(fighter_gobj, 0.0F);
}

// 0x8014D6F8
sb32 ftDededeThrowFWalkCheckInterruptThrowFWait(GObj *fighter_gobj)
{
    if (ftCommonWalkCheckInputSuccess(fighter_gobj) != FALSE)
    {
        ftDededeThrowFWalkSetStatusDefault(fighter_gobj);

        return TRUE;
    }
    else return FALSE;
}
