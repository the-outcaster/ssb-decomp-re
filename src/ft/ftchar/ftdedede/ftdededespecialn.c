#include <ft/fighter.h>

// // // // // // // // // // // //
//                               //
//           FUNCTIONS           //
//                               //
// // // // // // // // // // // //

// 0x8015AF10 - Reset Giant Punch charge level
void ftDededeSpecialNProcDamage(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    fp->passive_vars.dedede.charge_level = 0;
}

// 0x8015AF1C
void ftDededeSpecialNStartProcUpdate(GObj *fighter_gobj)
{
    ftAnimEndCheckSetStatus(fighter_gobj, ftDededeSpecialNLoopSetStatus);
}

// 0x8015AF40
void ftDededeSpecialAirNStartProcUpdate(GObj *fighter_gobj)
{
    ftAnimEndCheckSetStatus(fighter_gobj, ftDededeSpecialAirNLoopSetStatus);
}

// 0x8015AF64
void ftDededeSpecialNStartProcInterrupt(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if (fp->input.pl.button_tap & (fp->input.button_mask_b | fp->input.button_mask_a))
    {
        fp->status_vars.dedede.specialn.is_release = TRUE;
    }
}

// 0x8015AF94
void ftDededeSpecialNStartProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterOnEdge(fighter_gobj, ftDededeSpecialNStartSwitchStatusAir);
}

// 0x8015AFB8
void ftDededeSpecialAirNStartProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterLanding(fighter_gobj, ftDededeSpecialAirNStartSwitchStatusGround);
}

// 0x8015AFDC
void ftDededeSpecialAirNStartSwitchStatusGround(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    mpCommonSetFighterGround(fp);
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialNStart, fighter_gobj->anim_frame, 1.0F, FTSTATUS_PRESERVE_COLANIM);

    fp->proc_damage = ftDededeSpecialNProcDamage;
}

// 0x8015B030
void ftDededeSpecialNStartSwitchStatusAir(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    mpCommonSetFighterAir(fp);
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialAirNStart, fighter_gobj->anim_frame, 1.0F, FTSTATUS_PRESERVE_COLANIM);

    fp->proc_damage = ftDededeSpecialNProcDamage;

    ftPhysicsClampAirVelXMax(fp);
}

// 0x8015B088
void ftDededeSpecialNLoopProcUpdate(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if ((fighter_gobj->anim_frame >= 0.0F) && (fighter_gobj->anim_frame < DObjGetStruct(fighter_gobj)->anim_speed))
    {
        if (fp->status_vars.dedede.specialn.is_charging != FALSE)
        {
            if (fp->passive_vars.dedede.charge_level < FTDEDEDE_GIANTPUNCH_CHARGE_MAX)
            {
                fp->passive_vars.dedede.charge_level++;

                if (fp->passive_vars.dedede.charge_level == FTDEDEDE_GIANTPUNCH_CHARGE_MAX)
                {
                    gcSetAnimSpeed(fighter_gobj, FTDEDEDE_GIANTPUNCH_CHRAGE_ANIM_SPEED);

                    ftParamCheckSetFighterColAnimID(fighter_gobj, nGMColAnimFighterCommonSpecialNCharge, 0);

                    fp->status_vars.dedede.specialn.is_cancel = TRUE;
                }
            }
        }
        if (fp->status_vars.dedede.specialn.is_cancel != FALSE)
        {
            mpCommonSetFighterWaitOrFall(fighter_gobj);
        }
        else if (fp->status_vars.dedede.specialn.is_release != FALSE)
        {
            if (fp->ga == nMPKineticsAir)
            {
                ftDededeSpecialAirNEndSetStatus(fighter_gobj);
            }
            else ftDededeSpecialNEndSetStatus(fighter_gobj);
        }
        else fp->status_vars.dedede.specialn.is_charging = TRUE;
    }
}

// 0x8015B188
void ftDededeSpecialNLoopProcInterrupt(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    //if ((fp->ga != nMPKineticsGround) || (ftCommonEscapeCheckInterruptSpecialNDedede(fighter_gobj) == FALSE))
    if ((fp->ga != nMPKineticsGround) || (ftCommonEscapeCheckInterruptSpecialNDonkey(fighter_gobj) == FALSE))
    {
        if (fp->input.pl.button_tap & (fp->input.button_mask_b | fp->input.button_mask_a))
        {
            fp->status_vars.dedede.specialn.is_release = TRUE;
        }
        if (fp->input.pl.button_tap & fp->input.button_mask_z)
        {
            fp->status_vars.dedede.specialn.is_cancel = TRUE;
        }
    }
}

// 0x8015B1FC
void ftDededeSpecialNLoopProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterOnEdge(fighter_gobj, ftDededeSpecialNLoopSwitchStatusAir);
}

// 0x8015B220
void ftDededeSpecialAirNLoopProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterLanding(fighter_gobj, ftDededeSpecialAirNLoopSwitchStatusGround);
}

// 0x8015B244
void ftDededeSpecialNLoopSetProcDamageAnimSpeed(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    fp->proc_damage = ftDededeSpecialNProcDamage;

    if (fp->passive_vars.dedede.charge_level == FTDEDEDE_GIANTPUNCH_CHARGE_MAX)
    {
        gcSetAnimSpeed(fighter_gobj, FTDEDEDE_GIANTPUNCH_CHRAGE_ANIM_SPEED);
    }
}

// 0x8015B284
void ftDededeSpecialAirNLoopSwitchStatusGround(GObj *fighter_gobj)
{
    mpCommonSetFighterGround(ftGetStruct(fighter_gobj));
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialNLoop, fighter_gobj->anim_frame, 1.0F, (FTSTATUS_PRESERVE_RUMBLE | FTSTATUS_PRESERVE_COLANIM));
    ftDededeSpecialNLoopSetProcDamageAnimSpeed(fighter_gobj);
}

// 0x8015B2CC
void ftDededeSpecialNLoopSwitchStatusAir(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    mpCommonSetFighterAir(fp);
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialAirNLoop, fighter_gobj->anim_frame, 1.0F, (FTSTATUS_PRESERVE_RUMBLE | FTSTATUS_PRESERVE_COLANIM));
    ftDededeSpecialNLoopSetProcDamageAnimSpeed(fighter_gobj);
    ftPhysicsClampAirVelXMax(fp);
}

// 0x8015B320
void ftDededeSpecialNLoopSetStatus(GObj *fighter_gobj)
{
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialNLoop, 0.0F, 1.0F, FTSTATUS_PRESERVE_COLANIM);
    ftDededeSpecialNLoopSetProcDamageAnimSpeed(fighter_gobj);
}

// 0x8015B35C
void ftDededeSpecialAirNLoopSetStatus(GObj *fighter_gobj)
{
    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialAirNLoop, 0.0F, 1.0F, (FTSTATUS_PRESERVE_FASTFALL | FTSTATUS_PRESERVE_COLANIM));
    ftDededeSpecialNLoopSetProcDamageAnimSpeed(fighter_gobj);
}

// 0x8015B398
void ftDededeSpecialNEndProcUpdate(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    if (fighter_gobj->anim_frame <= 0.0F)
    {
        mpCommonSetFighterWaitOrFall(fighter_gobj);
    }
    else if ((fp->status_id == nFTDededeStatusSpecialNEnd) || (fp->status_id == nFTDededeStatusSpecialAirNEnd))
    {
        s32 i;

        for (i = 0; i < ARRAY_COUNT(fp->attack_colls); i++)
        {
            FTAttackColl *attack_coll = &fp->attack_colls[i];

            if (attack_coll->attack_state == nGMAttackStateNew)
            {
                attack_coll->damage += fp->status_vars.dedede.specialn.charge_level * FTDEDEDE_GIANTPUNCH_CHARGE_DAMAGE_MUL;
            }
        }
    }
}

// 0x8015B488
void ftDededeSpecialAirNEndProcMap(GObj *fighter_gobj)
{
    mpCommonProcFighterLanding(fighter_gobj, ftDededeSpecialAirNEndSwitchStatusGround);
}

// 0x8015B4AC
void ftDededeSpecialAirNEndSwitchStatusGround(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);
    s32 status_id;

    mpCommonSetFighterGround(fp);

    status_id = (fp->status_id == nFTDededeStatusSpecialAirNEnd) ? nFTDededeStatusSpecialNEnd : nFTDededeStatusSpecialNFull;

    ftMainSetStatus(fighter_gobj, status_id, fighter_gobj->anim_frame, 1.0F, (FTSTATUS_PRESERVE_COLANIM | FTSTATUS_PRESERVE_HIT));
}

// 0x8015B508
void ftDededeSpecialNGetStatusChargeLevelReset(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    fp->status_vars.dedede.specialn.charge_level = fp->passive_vars.dedede.charge_level;

    fp->passive_vars.dedede.charge_level = 0;
}

//0x8015B51C
void ftDededeSpecialNEndSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    s32 status_id = (fp->passive_vars.dedede.charge_level == FTDEDEDE_GIANTPUNCH_CHARGE_MAX) ? nFTDededeStatusSpecialNFull : nFTDededeStatusSpecialNEnd;

    ftMainSetStatus(fighter_gobj, status_id, 0.0F, 1.0F, FTSTATUS_PRESERVE_COLANIM);

    fp->physics.vel_ground.x = fp->passive_vars.dedede.charge_level * FTDEDEDE_GIANTPUNCH_VEL_MUL;

    ftDededeSpecialNGetStatusChargeLevelReset(fighter_gobj);
}

// 0x8015B598
void ftDededeSpecialAirNEndSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    s32 status_id = (fp->passive_vars.dedede.charge_level == FTDEDEDE_GIANTPUNCH_CHARGE_MAX) ? nFTDededeStatusSpecialAirNFull : nFTDededeStatusSpecialAirNEnd;

    ftMainSetStatus(fighter_gobj, status_id, 0.0F, 1.0F, (FTSTATUS_PRESERVE_FASTFALL | FTSTATUS_PRESERVE_COLANIM));

    ftDededeSpecialNGetStatusChargeLevelReset(fighter_gobj);
}

// 0x8015B5EC
void ftDededeSpecialNInitStatusVars(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    fp->status_vars.dedede.specialn.is_release = (fp->passive_vars.dedede.charge_level == FTDEDEDE_GIANTPUNCH_CHARGE_MAX) ? TRUE : FALSE;

    fp->status_vars.dedede.specialn.is_charging = FALSE;
    fp->status_vars.dedede.specialn.is_cancel = FALSE;
}

// 0x8015B61C
void ftDededeSpecialNStartSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialNStart, 0.0F, 1.0F, FTSTATUS_PRESERVE_NONE);

    fp->proc_damage = ftDededeSpecialNProcDamage;

    ftMainPlayAnimEventsAll(fighter_gobj);
    ftDededeSpecialNInitStatusVars(fighter_gobj);
}

// 0x8015B674
void ftDededeSpecialAirNStartSetStatus(GObj *fighter_gobj)
{
    FTStruct *fp = ftGetStruct(fighter_gobj);

    ftMainSetStatus(fighter_gobj, nFTDededeStatusSpecialAirNStart, 0.0F, 1.0F, FTSTATUS_PRESERVE_FASTFALL);

    fp->proc_damage = ftDededeSpecialNProcDamage;

    ftMainPlayAnimEventsAll(fighter_gobj);
    ftDededeSpecialNInitStatusVars(fighter_gobj);
}
