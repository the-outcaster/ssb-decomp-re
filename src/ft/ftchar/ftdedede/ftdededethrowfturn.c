#include <ft/fighter.h>
// // // // // // // // // // // //
//                               //
//             MACROS            //
//                               //
// // // // // // // // // // // //

#define ftDededeThrowFTurnCheckInterrupt(fighter_gobj)                            \
(                                                                           \
    (ftCommonHeavyThrowCheckInterruptCommon(fighter_gobj) != FALSE) ||    \
    (ftDededeThrowFFCheckInterruptThrowFCommon(fighter_gobj) != FALSE)    \
)

// // // // // // // // // // // //
//                               //
//           FUNCTIONS           //
//                               //
// // // // // // // // // // // //

// 0x8014D740
void ftDededeThrowFTurnProcUpdate(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if (fp->motion_vars.flags.flag1 != 0)
    {
        fp->motion_vars.flags.flag1 = 0;

        fp->lr = -fp->lr;

        fp->physics.vel_ground.x = -fp->physics.vel_ground.x;
    }
    ftAnimEndCheckSetStatus(fighter_gobj, ftDededeThrowFWaitSetStatus);
}

// 0x8014D790
void ftDededeThrowFTurnProcInterrupt(GObj *fighter_gobj)
{
    if (!(ftDededeThrowFTurnCheckInterrupt(fighter_gobj)))
    {
        ftDededeThrowFKneeBendCheckInterruptThrowFCommon(fighter_gobj);
    }
}

// 0x8014D7D0
void ftDededeThrowFTurnSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    fp->motion_vars.flags.flag1 = 0;

    ftMainSetStatus(fighter_gobj, nFTDededeStatusThrowFTurn, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);
    ftMainPlayAnimEventsAll(fighter_gobj);
}

// 0x8014D810
sb32 ftDededeThrowFTurnCheckInterruptThrowFCommon(GObj *fighter_gobj)
{
    if (ftCommonTurnCheckInputSuccess(fighter_gobj) != FALSE)
    {
        ftDededeThrowFTurnSetStatus(fighter_gobj);

        return TRUE;
    }
    else return FALSE;
}
