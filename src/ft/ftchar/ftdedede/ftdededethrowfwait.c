#include <ft/fighter.h>
// // // // // // // // // // // //
//                               //
//             MACROS            //
//                               //
// // // // // // // // // // // //

// Dedede Kong's Cargo Wait
#define ftDededeThrowFWaitCheckInterupt(fighter_gobj)                             \
(                                                                                  \
    (ftCommonHeavyThrowCheckInterruptCommon(fighter_gobj) != FALSE) ||           \
    (ftDededeThrowFFCheckInterruptThrowFCommon(fighter_gobj) != FALSE) ||        \
    (ftDededeThrowFKneeBendCheckInterruptThrowFCommon(fighter_gobj) != FALSE) || \
    (ftDededeThrowFFallCheckInterruptPass(fighter_gobj) != FALSE) ||             \
    (ftDededeThrowFTurnCheckInterruptThrowFCommon(fighter_gobj) != FALSE)        \
)

// // // // // // // // // // // //
//                               //
//           FUNCTIONS           //
//                               //
// // // // // // // // // // // //

// 0x8014D400
void ftDededeThrowFWaitProcInterrupt(GObj *fighter_gobj)
{
    if (!(ftDededeThrowFWaitCheckInterupt(fighter_gobj)))
    {
        ftDededeThrowFWalkCheckInterruptThrowFWait(fighter_gobj);
    }
}

// 0x8014D478
void ftDededeThrowFCommonProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterOnFloor(fighter_gobj, ftDededeThrowFFallSetStatus);
}

// 0x8014D49C
void ftDededeThrowFWaitSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if (fp->ga == nMPKineticsAir)
    {
        mpCommonSetFighterGround(fp);
    }
    ftMainSetStatus(fighter_gobj, nFTDededeStatusThrowFWait, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);
}

// 0x8014D4EC
sb32 ftDededeThrowFWaitCheckInterruptThrowFWalk(GObj *fighter_gobj)
{
    if (ftCommonWaitCheckInputSuccess(fighter_gobj) != FALSE)
    {
        ftDededeThrowFWaitSetStatus(fighter_gobj);

        return TRUE;
    }
    else return FALSE;
}
