#include <ft/fighter.h>

// // // // // // // // // // // //
//                               //
//           FUNCTIONS           //
//                               //
// // // // // // // // // // // //

// 0x8015B6D0
void ftDededeSpecialHiProcUpdate(GObj *fighter_gobj)
{
    ftAnimEndSetWait(fighter_gobj);
}

// 0x8015B6F0
void ftDededeSpecialAirHiProcUpdate(GObj *fighter_gobj)
{
    if (fighter_gobj->anim_frame <= 0.0F)
    {
        ftCommonFallSpecialSetStatus(fighter_gobj, FTDEDEDE_SPINNINGKONG_FALLSPECIAL_DRIFT, FALSE, TRUE, FALSE, FTDEDEDE_SPINNINGKONG_LANDING_LAG, TRUE);
    }
}

// 0x8015B744
void ftDededeSpecialHiProcPhysics(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    ftPhysicsApplyClampGroundVelStickRange(fp, 0, FTDEDEDE_SPINNINGKONG_GROUND_ACCEL, FTDEDEDE_SPINNINGKONG_GROUND_VEL_MAX);
    ftPhysicsSetGroundVelTransferAir(fighter_gobj);
}

// 0x8015B780
void ftDededeSpecialAirHiProcPhysics(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    FTAttributes *attr = fp->attr;

    f32 gravity_mul = (fp->motion_vars.flags.flag1 != 0) ? FTDEDEDE_SPINNINGKONG_END_GRAVITY_MUL : FTDEDEDE_SPINNINGKONG_START_GRAVITY_MUL;

    ftPhysicsApplyGravityClampTVel(fp, attr->gravity * gravity_mul, attr->tvel_base);

    ftPhysicsClampAirVelXStickRange(fp, 0, FTDEDEDE_SPINNINGKONG_AIR_ACCEL, FTDEDEDE_SPINNINGKONG_AIR_VEL_MAX);
}

// 0x8015B800
void ftDededeSpecialHiProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterOnFloor(fighter_gobj, ftDededeSpecialHiSwitchStatusAir);
}

// 0x8015B824
void ftDededeSpecialAirHiProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterCliff(fighter_gobj, ftDededeSpecialAirHiSwitchStatusGround);
}

// 0x8015B848
void ftDededeSpecialAirHiSwitchStatusGround(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    mpCommonSetFighterGround(fp);
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialHi, fighter_gobj->anim_frame, 1.0F, FTSTATUS_PRESERVE_RUMBLE);
    ftPhysicsClampGroundVel(fp, FTDEDEDE_SPINNINGKONG_GROUND_VEL_MAX);
}

// 0x8015B898
void ftDededeSpecialHiSwitchStatusAir(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    mpCommonSetFighterAir(fp);
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialAirHi, fighter_gobj->anim_frame, 1.0F, FTSTATUS_PRESERVE_RUMBLE);
    ftPhysicsClampAirVelX(fp, FTDEDEDE_SPINNINGKONG_AIR_VEL_MAX);
}

// 0x8015B8E8
void ftDededeSpecialHiSetStatusFlagGA(GObj *fighter_gobj, sb32 ga)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);
    FTAttributes *attr = fp->attr;

    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialAirHi, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);
    ftMainPlayAnimEventsAll(fighter_gobj);

    ftPhysicsClampAirVelX(fp, FTDEDEDE_SPINNINGKONG_AIR_VEL_MAX);

    fp->jumps_used = attr->jumps_max;

    fp->motion_vars.flags.flag1 = 0;

    fp->status_vars.dedede.specialhi.unk_0x0 = 9;

    if (ga == nMPKineticsGround)
    {
        fp->stat_flags.ga = nMPKineticsGround;
    }
}

// 0x8015B974
void ftDededeSpecialHiSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    mpCommonSetFighterAir(fp);

    fp->physics.vel_air.y = 0.0F;

    ftDededeSpecialHiSetStatusFlagGA(fighter_gobj, nMPKineticsGround);
}

// 0x8015B9B8
void ftDededeSpecialAirHiSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    fp->physics.vel_air.y = FTDEDEDE_SPINNINGKONG_AIR_VEL_Y;

    ftDededeSpecialHiSetStatusFlagGA(fighter_gobj, nMPKineticsAir);
}
