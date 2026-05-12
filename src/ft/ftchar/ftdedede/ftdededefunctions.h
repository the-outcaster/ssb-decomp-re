#ifndef _FTDEDEDEFUNCTIONS_H_
#define _FTDEDEDEFUNCTIONS_H_

#include <ssb_types.h>
#include <sys/objdef.h>
#include <ft/ftdef.h>

// SpecialN / SpecialAirN
extern void ftDededeSpecialNProcDamage(GObj* fighter_gobj);
extern void ftDededeSpecialNStartProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialAirNStartProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialNStartProcInterrupt(GObj* fighter_gobj);
extern void ftDededeSpecialNStartProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialAirNStartProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialAirNStartSwitchStatusGround(GObj* fighter_gobj);
extern void ftDededeSpecialNStartSwitchStatusAir(GObj* fighter_gobj);
extern void ftDededeSpecialNLoopProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialNLoopProcInterrupt(GObj* fighter_gobj);
extern void ftDededeSpecialNLoopProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialAirNLoopProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialNLoopSetProcDamageAnimSpeed(GObj* fighter_gobj);
extern void ftDededeSpecialAirNLoopSwitchStatusGround(GObj* fighter_gobj);
extern void ftDededeSpecialNLoopSwitchStatusAir(GObj* fighter_gobj);
extern void ftDededeSpecialNLoopSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialAirNLoopSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialNEndProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialAirNEndProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialAirNEndSwitchStatusGround(GObj* fighter_gobj);
extern void ftDededeSpecialNGetStatusChargeLevelReset(GObj* fighter_gobj);
extern void ftDededeSpecialNEndSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialAirNEndSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialNInitStatusVars(GObj* fighter_gobj);
extern void ftDededeSpecialNStartSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialAirNStartSetStatus(GObj* fighter_gobj);

// SpecialHi / SpecialAirHi
extern void ftDededeSpecialHiProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialAirHiProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialHiProcPhysics(GObj* fighter_gobj);
extern void ftDededeSpecialAirHiProcPhysics(GObj* fighter_gobj);
extern void ftDededeSpecialHiProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialAirHiProcMap(GObj* fighter_gobj);
extern void ftDededeSpecialAirHiSwitchStatusGround(GObj* fighter_gobj);
extern void ftDededeSpecialHiSwitchStatusAir(GObj* fighter_gobj);
extern void ftDededeSpecialHiSetStatusFlagGA(GObj* fighter_gobj, sb32 ga);
extern void ftDededeSpecialHiSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialAirHiSetStatus(GObj* fighter_gobj);

// SpecialLw / SpecialAirLw
extern void ftDededeSpecialLwStartProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialLwLoopProcUpdate(GObj* fighter_gobj);
extern void ftDededeSpecialLwLoopProcInterrupt(GObj* fighter_gobj);
extern void ftDededeSpecialLwLoopSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialLwEndSetStatus(GObj* fighter_gobj);
extern void ftDededeSpecialLwStartSetStatus(GObj* fighter_gobj);

/* The ThrowF functions are grouped with the Common action states, but I felt
 * like it would be cleaner if I declared them here instead.
 * After all, only DK uses them.
 */

// ThrowFWait
extern void ftDededeThrowFWaitProcInterrupt(GObj* fighter_gobj);
extern void ftDededeThrowFCommonProcMap(GObj* fighter_gobj);
extern void ftDededeThrowFWaitSetStatus(GObj* fighter_gobj);
extern sb32 ftDededeThrowFWaitCheckInterruptThrowFWalk(GObj* fighter_gobj);

// ThrowFWalk
extern f32 ftDededeThrowFWalkGetWalkAnimLength(FTStruct* fp, s32 status_id);
extern void ftDededeThrowFWalkProcInterrupt(GObj* fighter_gobj);
extern void ftDededeThrowFWalkSetStatusParam(GObj* fighter_gobj, f32 frame_begin);
extern void ftDededeThrowFWalkSetStatusDefault(GObj* fighter_gobj);
extern sb32 ftDededeThrowFWalkCheckInterruptThrowFWait(GObj* fighter_gobj);

// ThrowFTurn
extern void ftDededeThrowFTurnProcUpdate(GObj* fighter_gobj);
extern void ftDededeThrowFTurnProcInterrupt(GObj* fighter_gobj);
extern void ftDededeThrowFTurnSetStatus(GObj* fighter_gobj);
extern sb32 ftDededeThrowFTurnCheckInterruptThrowFCommon(GObj* fighter_gobj);

// ThrowFKneeBend
extern void ftDededeThrowFKneeBendProcUpdate(GObj* fighter_gobj);
extern void ftDededeThrowFKneeBendProcInterrupt(GObj* fighter_gobj);
extern void ftDededeThrowFKneeBendSetStatus(GObj* fighter_gobj, s32 input_source);
extern sb32 ftDededeThrowFKneeBendCheckInterruptThrowFCommon(GObj* fighter_gobj);

// ThrowFFall
extern void ftDededeThrowFFallProcInterrupt(GObj* fighter_gobj);
extern void ftDededeThrowFFallProcMap(GObj* fighter_gobj);
extern void ftDededeThrowFFallSetStatus(GObj* fighter_gobj);
extern void ftDededeThrowFJumpSetStatus(GObj* fighter_gobj);
extern void ftDededeThrowFFallSetStatusPass(GObj* fighter_gobj);
extern sb32 ftDededeThrowFFallCheckInterruptPass(GObj* fighter_gobj);

// ThrowFLanding
extern void ftDededeThrowFLandingProcUpdate(GObj* fighter_gobj);
extern void ftDededeThrowFLandingSetStatus(GObj* fighter_gobj);

// ThrowFDamage
extern void ftDededeThrowFDamageProcUpdate(GObj* fighter_gobj);
extern void ftDededeThrowFDamageSetStatus(GObj* fighter_gobj);

// ThrowFF / ThrowAirFF
extern void ftDededeThrowFFProcUpdate(GObj* fighter_gobj);
extern void ftDededeThrowAirFFSwitchStatusGround(GObj* fighter_gobj);
extern void ftDededeThrowFFSwitchStatusAir(GObj* fighter_gobj);
extern void ftDededeThrowFFProcMap(GObj* fighter_gobj);
extern void ftDededeThrowAirFFProcMap(GObj* fighter_gobj);
extern void ftDededeThrowFFSetStatus(GObj* fighter_gobj, sb32 is_turn);
extern sb32 ftDededeThrowFFCheckInterruptThrowFCommon(GObj* fighter_gobj);

#endif
