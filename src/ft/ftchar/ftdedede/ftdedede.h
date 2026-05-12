#ifndef _FTDEDEDE_H_
#define _FTDEDEDE_H_

#include "ftdededefunctions.h"

#define FTDEDEDE_CHARGE_EFFECT_JOINT 16

#define FTDEDEDE_GIANTPUNCH_CHARGE_MAX 10
#define FTDEDEDE_GIANTPUNCH_CHARGE_DAMAGE_MUL 2 // Uncharged Giant Punch damage = base hitbox damage + charge level * this value
#define FTDEDEDE_GIANTPUNCH_CHARGE_COLANIM_ID 6
#define FTDEDEDE_GIANTPUNCH_CHARGE_COLANIM_LENGTH 0
#define FTDEDEDE_GIANTPUNCH_CHRAGE_ANIM_SPEED 2.0F
#define FTDEDEDE_GIANTPUNCH_VEL_MUL 8.0F        // Multiplies horizontal ground velocity only

#define FTDEDEDE_SPINNINGKONG_GROUND_ACCEL 0.025F
#define FTDEDEDE_SPINNINGKONG_GROUND_VEL_MAX 26.0F
#if defined(REGION_US)
#define FTDEDEDE_SPINNINGKONG_AIR_VEL_Y 20.3F
#else
#define FTDEDEDE_SPINNINGKONG_AIR_VEL_Y 18.0F
#endif
#define FTDEDEDE_SPINNINGKONG_AIR_ACCEL 0.05F
#define FTDEDEDE_SPINNINGKONG_AIR_VEL_MAX 38.0F
#define FTDEDEDE_SPINNINGKONG_START_GRAVITY_MUL 0.07F
#define FTDEDEDE_SPINNINGKONG_END_GRAVITY_MUL 1.0F
#define FTDEDEDE_SPINNINGKONG_FALLSPECIAL_DRIFT 1.0F
#define FTDEDEDE_SPINNINGKONG_LANDING_LAG 0.3F

extern FTStatusDesc dFTDededeSpecialStatusDescs[/* */];

extern void *gFTDataDededeMain;
extern void *gFTDataDededeMainMotion;
extern void *gFTDataDededeModel;
//extern void *gFTDataDededeSpecial2;
extern s32 gFTDataDededeParticleBankID;

typedef enum ftDededeMotion
{
	nFTDededeMotionAppearR = nFTCommonMotionSpecialStart,
	nFTDededeMotionAppearL,
	nFTDededeMotionSpecialNStart,
	nFTDededeMotionSpecialAirNStart,
	nFTDededeMotionSpecialNLoop,
	nFTDededeMotionSpecialAirNLoop,
	nFTDededeMotionSpecialNEnd,
	nFTDededeMotionSpecialAirNEnd,
	nFTDededeMotionSpecialNFull,
	nFTDededeMotionSpecialAirNFull,
	nFTDededeMotionSpecialHi,
	nFTDededeMotionSpecialAirHi,
	nFTDededeMotionSpecialLwStart,
	nFTDededeMotionSpecialLwLoop,
	nFTDededeMotionSpecialLwEnd,
	nFTDededeMotionThrowFWait,
	nFTDededeMotionThrowFWalkSlow,
	nFTDededeMotionThrowFWalkMiddle,
	nFTDededeMotionThrowFWalkFast,
	nFTDededeMotionThrowFTurn,
	nFTDededeMotionThrowFKneeBend,
	nFTDededeMotionThrowFFall,
	nFTDededeMotionThrowFLanding,
	nFTDededeMotionThrowFDamage,
	nFTDededeMotionThrowFF,
	nFTDededeMotionThrowAirFF,

	// These last few are probably nonexistent

	nFTDededeMotionHeavyThrowF,
	nFTDededeMotionHeavyThrowB,
	nFTDededeMotionHeavyThrowF4,
	nFTDededeMotionHeavyThrowB4

} ftDededeMotion;

typedef enum ftDededeStatus
{
	nFTDededeStatusAppearR = nFTCommonStatusSpecialStart,
	nFTDededeStatusAppearL,
	nFTDededeStatusSpecialNStart,
	nFTDededeStatusSpecialAirNStart,
	nFTDededeStatusSpecialNLoop,
	nFTDededeStatusSpecialAirNLoop,
	nFTDededeStatusSpecialNEnd,
	nFTDededeStatusSpecialAirNEnd,
	nFTDededeStatusSpecialNFull,
	nFTDededeStatusSpecialAirNFull,
	nFTDededeStatusSpecialHi,
	nFTDededeStatusSpecialAirHi,
	nFTDededeStatusSpecialLwStart,
	nFTDededeStatusSpecialLwLoop,
	nFTDededeStatusSpecialLwEnd,

	nFTDededeStatusThrowFStart,

	nFTDededeStatusThrowFWait = nFTDededeStatusThrowFStart,
	nFTDededeStatusThrowFWalkSlow,
	nFTDededeStatusThrowFWalkMiddle,
	nFTDededeStatusThrowFWalkFast,
	nFTDededeStatusThrowFTurn,
	nFTDededeStatusThrowFKneeBend,
	nFTDededeStatusThrowFFall,
	nFTDededeStatusThrowFLanding,
	nFTDededeStatusThrowFDamage,
	nFTDededeStatusThrowFEnd = nFTDededeStatusThrowFDamage,
	nFTDededeStatusThrowFF,
	nFTDededeStatusThrowAirFF,

	nFTDededeStatusHeavyThrowStart,	// Start of HeavyThrow action states
	nFTDededeStatusHeavyThrowF = nFTDededeStatusHeavyThrowStart,
	nFTDededeStatusHeavyThrowB,
	nFTDededeStatusHeavyThrowF4,
	nFTDededeStatusHeavyThrowB4,
	nFTDededeStatusHeavyThrowEnd = nFTDededeStatusHeavyThrowB4,

} ftDededeStatus;

typedef struct FTDededePassiveVars
{
	s32 charge_level;

} FTDededePassiveVars;

typedef struct ftDededeSpecialNStatusVars
{
	sb32 is_release;
	s32 charge_level;
	sb32 is_charging;
	sb32 is_cancel;

} ftDededeSpecialNStatusVars;

typedef struct ftDededeSpecialHiStatusVars
{
	s32 unk_0x0;

} ftDededeSpecialHiStatusVars;

typedef struct ftDededeSpecialLwStatusVars
{
	sb32 is_loop;

} ftDededeSpecialLwStatusVars;

typedef union FTDededeStatusVars
{
	ftDededeSpecialNStatusVars specialn;
	ftDededeSpecialHiStatusVars specialhi;
	ftDededeSpecialLwStatusVars speciallw;

} FTDededeStatusVars;

#endif
