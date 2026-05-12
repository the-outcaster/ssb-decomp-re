#ifndef _FTDEDEDE_STATUS_H_
#define _FTDEDEDE_STATUS_H_

#include <ft/fighter.h>

// 0x80129FBC
FTStatusDesc dFTDededeSpecialStatusDescs[/* */] =
{
	// Status 220 (0xDC): AppearR
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionAppearR,					// Script ID
		nFTMotionAttackIDNone,				// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDNone,				// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftCommonAppearProcUpdate,				// Proc Update
		NULL,									// Proc Interrupt
		ftCommonAppearProcPhysics,			// Proc Physics
		mpCommonUpdateFighterProjectFloor				// Proc Map
	},

	// Status 221 (0xDD): AppearL
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionAppearL,					// Script ID
		nFTMotionAttackIDNone,				// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDNone,				// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftCommonAppearProcUpdate,				// Proc Update
		NULL,									// Proc Interrupt
		ftCommonAppearProcPhysics,			// Proc Physics
		mpCommonUpdateFighterProjectFloor				// Proc Map
	},

	// Status 222 (0xDE): SpecialNStart
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialNStart,			// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNStartProcUpdate,		// Proc Update
		ftDededeSpecialNStartProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeSpecialNStartProcMap			// Proc Map
	},

	// Status 223 (0xDF): SpecialAirNStart
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialAirNStart,		// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsAir,							// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialAirNStartProcUpdate,		// Proc Update
		ftDededeSpecialNStartProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyAirVelFriction,			// Proc Physics
		ftDededeSpecialAirNStartProcMap			// Proc Map
	},

	// Status 224 (0xE0): SpecialNLoop
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialNLoop,			// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNLoopProcUpdate,			// Proc Update
		ftDededeSpecialNLoopProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeSpecialNLoopProcMap				// Proc Map
	},

	// Status 225 (0xE1): SpecialAirNLoop
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialAirNLoop,			// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsAir,							// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNLoopProcUpdate,			// Proc Update
		ftDededeSpecialNLoopProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyAirVelFriction,			// Proc Physics
		ftDededeSpecialAirNLoopProcMap			// Proc Map
	},

	// Status 226 (0xE2): SpecialNEnd
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialNEnd,				// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNEndProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		mpCommonSetFighterFallOnEdgeBreak		// Proc Map
	},

	// Status 227 (0xE3): SpecialAirNEnd
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialAirNEnd,			// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsAir,							// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNEndProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyAirVelFriction,			// Proc Physics
		ftDededeSpecialAirNEndProcMap			// Proc Map
	},

	// Status 228 (0xE4): SpecialNFull
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialNFull,			// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNEndProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		mpCommonSetFighterFallOnEdgeBreak		// Proc Map
	},

	// Status 229 (0xE5): SpecialAirNFull
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialAirNFull,		// Script ID
		nFTMotionAttackIDSpecialN,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsAir,							// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialN,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialNEndProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyAirVelFriction,			// Proc Physics
		ftDededeSpecialAirNEndProcMap			// Proc Map
	},

	// Status 230 (0xE6): SpecialHi
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialHi,				// Script ID
		nFTMotionAttackIDSpecialHi,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialHi,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialHiProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftDededeSpecialHiProcPhysics,			// Proc Physics
		ftDededeSpecialHiProcMap				// Proc Map
	},

	// Status 231 (0xE7): SpecialAirHi
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialAirHi,			// Script ID
		nFTMotionAttackIDSpecialHi,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsAir,							// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialHi,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialAirHiProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftDededeSpecialAirHiProcPhysics,		// Proc Physics
		ftDededeSpecialAirHiProcMap			// Proc Map
	},

	// Status 232 (0xE8): SpecialLwStart
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialLwStart,			// Script ID
		nFTMotionAttackIDSpecialLw,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialLw,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialLwStartProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		mpCommonSetFighterFallOnEdgeBreak		// Proc Map
	},

	// Status 233 (0xE9): SpecialLwLoop
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialLwLoop,			// Script ID
		nFTMotionAttackIDSpecialLw,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialLw,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeSpecialLwLoopProcUpdate,		// Proc Update
		ftDededeSpecialLwLoopProcInterrupt,	// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		mpCommonSetFighterFallOnEdgeBreak		// Proc Map
	},

	// Status 234 (0xEA): SpecialLwEnd
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionSpecialLwEnd,			// Script ID
		nFTMotionAttackIDSpecialLw,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDSpecialLw,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftAnimEndSetWait,		// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		mpCommonSetFighterFallOnEdgeBreak		// Proc Map
	},

	// Status 235 (0xEB): ThrowFWait
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFWait,				// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		NULL,									// Proc Update
		ftDededeThrowFWaitProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 236 (0xEC): ThrowFWalkSlow
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFWalkSlow,			// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		NULL,									// Proc Update
		ftDededeThrowFWalkProcInterrupt,		// Proc Interrupt
		ftCommonWalkProcPhysics,				// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 237 (0xED): ThrowFWalkMiddle
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFWalkMiddle,		// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		NULL,									// Proc Update
		ftDededeThrowFWalkProcInterrupt,		// Proc Interrupt
		ftCommonWalkProcPhysics,				// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 238 (0xEE): ThrowFWalkFast
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFWalkFast,			// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		NULL,									// Proc Update
		ftDededeThrowFWalkProcInterrupt,		// Proc Interrupt
		ftCommonWalkProcPhysics,				// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 239 (0xEF): ThrowFTurn
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFTurn,				// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeThrowFTurnProcUpdate,			// Proc Update
		ftDededeThrowFTurnProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 240 (0xF0): ThrowFKneeBend
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFKneeBend,			// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeThrowFKneeBendProcUpdate,		// Proc Update
		ftDededeThrowFKneeBendProcInterrupt,	// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 241 (0xF1): ThrowFFall
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFFall,				// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		NULL,									// Proc Update
		ftDededeThrowFFallProcInterrupt,		// Proc Interrupt
		ftPhysicsApplyAirVelDriftFastFall,		// Proc Physics
		ftDededeThrowFFallProcMap				// Proc Map
	},

	// Status 242 (0xF2): ThrowFLanding
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFLanding,			// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeThrowFLandingProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeThrowFCommonProcMap			// Proc Map
	},

	// Status 243 (0xF3): ThrowFDamage
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFDamage,			// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeThrowFDamageProcUpdate,		// Proc Update
		NULL,									// Proc Interrupt
		ftCommonDamageCommonProcPhysics,		// Proc Physics
		mpCommonUpdateFighterKinetics			// Proc Map
	},

	// Status 244 (0xF4): ThrowFF
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowFF,				// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeThrowFFProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyGroundVelFriction,		// Proc Physics
		ftDededeThrowFFProcMap				// Proc Map
	},

	// Status 245 (0xF5): ThrowAirFF
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTDededeMotionThrowAirFF,				// Script ID
		nFTMotionAttackIDThrowF,			// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDThrowF,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftDededeThrowFFProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftPhysicsApplyAirVelDrift,				// Proc Physics
		ftDededeThrowAirFFProcMap				// Proc Map
	},

	// Status 246 (0xF6): HeavyThrowF
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTCommonMotionHeavyThrowF,			// Script ID
		nFTMotionAttackIDNone,				// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDItemThrow,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftCommonItemThrowProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftCommonItemThrowProcPhysics,			// Proc Physics
		mpCommonUpdateFighterKinetics			// Proc Map
	},

	// Status 247 (0xF7): HeavyThrowB
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTCommonMotionHeavyThrowB,			// Script ID
		nFTMotionAttackIDNone,				// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		FALSE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDItemThrow,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftCommonItemThrowProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftCommonItemThrowProcPhysics,			// Proc Physics
		mpCommonUpdateFighterKinetics			// Proc Map
	},

	// Status 248 (0xF8): HeavyThrowF4
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTCommonMotionHeavyThrowF4,			// Script ID
		nFTMotionAttackIDNone,				// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		TRUE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDItemThrow,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftCommonItemThrowProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftCommonItemThrowProcPhysics,			// Proc Physics
		mpCommonUpdateFighterKinetics			// Proc Map
	},

	// Status 249 (0xF9): HeavyThrowB4
	{
		/////////////////////////// Motion Info ////////////////////////////////
		nFTCommonMotionHeavyThrowB4,			// Script ID
		nFTMotionAttackIDNone,				// Motion attack ID

		/////////////////////////// Status Info ////////////////////////////////
		0,										// Unused
		TRUE,									// Is Smash attack?
		nMPKineticsGround,						// Grounded or aerial attack?
		FALSE,									// Is projectile?
		nFTStatusAttackIDItemThrow,			// Status attack ID

		//////////////////////// Process Callbacks /////////////////////////////
		ftCommonItemThrowProcUpdate,			// Proc Update
		NULL,									// Proc Interrupt
		ftCommonItemThrowProcPhysics,			// Proc Physics
		mpCommonUpdateFighterKinetics			// Proc Map
	}
};

#endif
