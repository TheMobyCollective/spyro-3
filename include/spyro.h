#ifndef __SPYRO_H
#define __SPYRO_H

#include "common.h"

enum AnimationState {
    ANIMATION_STATE_STAND = 0x0,
    ANIMATION_STATE_TIPTOE = 0x1,
    ANIMATION_STATE_WALK = 0x2,
    ANIMATION_STATE_RUN = 0x3,
    ANIMATION_STATE_SKID = 0x4,
    ANIMATION_STATE_SKID_TURN = 0x5,
    ANIMATION_STATE_JUMP = 0x6,
    ANIMATION_STATE_FALL = 0x7,
    ANIMATION_STATE_FLAME = 0x8,
    ANIMATION_STATE_SHOCKED = 0x9,
    ANIMATION_STATE_ICE_STAND = 0xa,
    ANIMATION_STATE_ICE_SKATE = 0xb,
    ANIMATION_STATE_ICE_SKID = 0xc,
    ANIMATION_STATE_CHARGE = 0xd,
    ANIMATION_STATE_BONK = 0xe,
    ANIMATION_STATE_LEDGE = 0xf,
    ANIMATION_STATE_HURT = 0x10,
    ANIMATION_STATE_GLIDE = 0x11,
    ANIMATION_STATE_HOVER = 0x12,
    ANIMATION_STATE_WHIRLWIND = 0x13,
    ANIMATION_STATE_IDLE_LOOK_AROUND = 0x14,
    ANIMATION_STATE_FALL_OFF_SKATEBOARD = 0x15,
    ANIMATION_STATE_CHARGE_JUMP = 0x16,
    ANIMATION_STATE_UNK_17 = 0x17,
    ANIMATION_STATE_UNK_18 = 0x18,
    ANIMATION_STATE_SUPERCHARGE_JUMP = 0x19,
    ANIMATION_STATE_SQUASH = 0x1a,
    ANIMATION_STATE_UNK_1B = 0x1b,
    ANIMATION_STATE_LAVA_HOP = 0x1c,
    ANIMATION_STATE_KNOCKBACK_FLIP = 0x1d,
    ANIMATION_STATE_SINK = 0x1e,
    ANIMATION_STATE_DEATH_FALL_OVER = 0x1f,
    ANIMATION_STATE_DEATH_SQUASH = 0x20,
    ANIMATION_STATE_SUPERFLY = 0x21,
    ANIMATION_STATE_SUPERFLY_FLAP = 0x22,
    ANIMATION_STATE_SUPERFLY_DIVE = 0x23,
    ANIMATION_STATE_SKATEBOARD = 0x24,
    ANIMATION_STATE_SKATEBOARD_VERTICAL_JUMP = 0x25,
    ANIMATION_STATE_MANTA_RAY = 0x26, // Desert Ruins; in earlier builds of S3 this is idle lick
    ANIMATION_STATE_UNK_27 = 0x27,
    ANIMATION_STATE_SWIM_UNDERWATER = 0x28,
    ANIMATION_STATE_SWIM_TURN_UNDERWATER = 0x29,
    ANIMATION_STATE_SWIM_CHARGE_UNDERWATER = 0x2a,
    ANIMATION_STATE_SWIM_MOVE_SURFACE = 0x2b,
    ANIMATION_STATE_SWIM_STAY_SURFACE = 0x2c,
    ANIMATION_STATE_UNK_2D = 0x2d,
    ANIMATION_STATE_HEADBASH = 0x2e,
    ANIMATION_STATE_LADDER_HOLD = 0x2f,
    ANIMATION_STATE_SKATEBOARD_HORIZONTAL_JUMP = 0x30,
    ANIMATION_STATE_SLIDE = 0x31,
    ANIMATION_STATE_LADDER_CLIMB = 0x32,
    ANIMATION_STATE_LADDER_RIGHT = 0x33,
    ANIMATION_STATE_LADDER_LEFT = 0x34,
    ANIMATION_STATE_UNK_35 = 0x35,
    ANIMATION_STATE_SPIT = 0x36,
    ANIMATION_STATE_SPEEDWAY_CRASH = 0x37,
    ANIMATION_STATE_UNK_38 = 0x38,
    ANIMATION_STATE_HURT_UNDERWATER = 0x39,
    ANIMATION_STATE_DEATH_BURN = 0x3a,
    ANIMATION_STATE_UNK_3B = 0x3b,
    ANIMATION_STATE_VEHICLE = 0x3c, // boats, tanks, ufo, etc.
    ANIMATION_STATE_SUPERCHARGE = 0x3d,
    ANIMATION_STATE_UNK_3E = 0x3e,
    ANIMATION_STATE_UNK_3F = 0x3f,
    ANIMATION_STATE_UNK_40 = 0x40,

    // Special cases
    // These are used by certain animation related functions
    // These are aligned with the corresponding moby's animation state

    // Sheila
    ANIMATION_STATE_SHEILA_IDLE = 0x41,
    ANIMATION_STATE_SHEILA_WALK = 0x42,
    ANIMATION_STATE_SHEILA_JUMP = 0x43,
    ANIMATION_STATE_SHEILA_FALL = 0x44,
    ANIMATION_STATE_SHEILA_LAND = 0x45,
    ANIMATION_STATE_SHEILA_DOUBLE_JUMP = 0x46,
    ANIMATION_STATE_SHEILA_KICK = 0x47,
    ANIMATION_STATE_SHEILA_HURT = 0x48,
    ANIMATION_STATE_SHEILA_HIGH_JUMP = 0x49,
    ANIMATION_STATE_SHEILA_DEATH = 0x4A,
    ANIMATION_STATE_SHEILA_STOMP = 0x4B,
    ANIMATION_STATE_SHEILA_STOMP_FALL = 0x4C,
    ANIMATION_STATE_SHEILA_STOMP_LAND = 0x4D,
    ANIMATION_STATE_SHEILA_SWIM_PADDLE = 0x4E,
    ANIMATION_STATE_SHEILA_SWIM_IDLE = 0x4F,
    ANIMATION_STATE_SHEILA_TALK = 0x50, // not used by player

    // Unused?
    ANIMATION_STATE_UNK_SHEILA_51 = 0x51,
    ANIMATION_STATE_UNK_SHEILA_52 = 0x52,
    ANIMATION_STATE_UNK_SHEILA_53 = 0x53,
    ANIMATION_STATE_UNK_SHEILA_54 = 0x54,

    // Bentley
    ANIMATION_STATE_BENTLEY_IDLE = 0x55,
    ANIMATION_STATE_BENTLEY_WALK_START = 0x56,
    ANIMATION_STATE_BENTLEY_CLUB_HIT = 0x57,
    ANIMATION_STATE_BENTLEY_HURT = 0x58,
    ANIMATION_STATE_BENTLEY_FALL = 0x59,
    ANIMATION_STATE_BENTLEY_DEATH = 0x5A,
    ANIMATION_STATE_BENTLEY_CLUB_SPIN = 0x5B,
    ANIMATION_STATE_BENTLEY_WALK = 0x5C,
    ANIMATION_STATE_BENTLEY_JUMP = 0x5D,
    ANIMATION_STATE_BENTLEY_JUMP_FALL = 0x5E,
    ANIMATION_STATE_BENTLEY_PUSH = 0x5F,
    ANIMATION_STATE_BENTLEY_PUSH_START = 0x60, // ? looks weird
    ANIMATION_STATE_BENTLEY_PUSH_STOP = 0x61,
    ANIMATION_STATE_UNK_BENTLEY_62 = 0x62,
    ANIMATION_STATE_UNK_BENTLEY_63 = 0x63,

    // Sgt. Byrd
    ANIMATION_STATE_SGT_BYRD_IDLE = 0x64,
    ANIMATION_STATE_SGT_BYRD_WALK = 0x65,
    ANIMATION_STATE_SGT_BYRD_FLY = 0x66,
    ANIMATION_STATE_SGT_BYRD_FLOAT = 0x67,
    ANIMATION_STATE_SGT_BYRD_HURT_HIT = 0x68,
    ANIMATION_STATE_SGT_BYRD_DEATH_HIT = 0x69,
    ANIMATION_STATE_SGT_BYRD_CARRY_FLY = 0x6A,
    ANIMATION_STATE_SGT_BYRD_HURT_BURN = 0x6B,
    ANIMATION_STATE_SGT_BYRD_DEATH_BURN = 0x6C,
    ANIMATION_STATE_SGT_BYRD_CARRY_IDLE = 0x6D,
    ANIMATION_STATE_UNK_SGT_BYRD_6E = 0x6E,
    ANIMATION_STATE_UNK_SGT_BYRD_6F = 0x6F,
    ANIMATION_STATE_UNK_SGT_BYRD_70 = 0x70,
    ANIMATION_STATE_UNK_SGT_BYRD_71 = 0x71,
    ANIMATION_STATE_UNK_SGT_BYRD_72 = 0x72,

    // Agent 9
    ANIMATION_STATE_AGENT_9_IDLE = 0x73,
    ANIMATION_STATE_AGENT_9_WALK = 0x74,
    ANIMATION_STATE_AGENT_9_RUN = 0x75,
    ANIMATION_STATE_AGENT_9_JUMP = 0x76,
    ANIMATION_STATE_AGENT_9_FALL = 0x77,
    ANIMATION_STATE_AGENT_9_LAND = 0x78,
    ANIMATION_STATE_AGENT_9_HURT = 0x79,
    ANIMATION_STATE_AGENT_9_BOMB_RAISE = 0x7A,
    ANIMATION_STATE_AGENT_9_BOMB_HOLD = 0x7B,
    ANIMATION_STATE_AGENT_9_BOMB_THROW = 0x7C,
    ANIMATION_STATE_UNK_AGENT_9_7D = 0x7D,
    ANIMATION_STATE_AGENT_9_SHOOT = 0x7E,
    ANIMATION_STATE_UNK_AGENT_9_7F = 0x7F,
    ANIMATION_STATE_AGENT_9_DEATH = 0x80,
    ANIMATION_STATE_AGENT_9_SINK = 0x81,
    ANIMATION_STATE_AGENT_9_MOVE_THROW = 0x82,
    ANIMATION_STATE_AGENT_9_STRAFE_RIGHT = 0x83,
    ANIMATION_STATE_AGENT_9_STRAFE_LEFT = 0x84,
    ANIMATION_STATE_UNK_AGENT_9_85 = 0x85,
    ANIMATION_STATE_UNK_AGENT_9_86 = 0x86,

    // Bentley (boxing)
    ANIMATION_STATE_BENTLEY_BOXING_IDLE = 0x87,
    ANIMATION_STATE_BENTLEY_BOXING_JAB = 0x88,
    ANIMATION_STATE_BENTLEY_BOXING_HOOK = 0x89,
    ANIMATION_STATE_BENTLEY_BOXING_BLOW = 0x8A,
    ANIMATION_STATE_BENTLEY_BOXING_BLOCK = 0x8B,
    ANIMATION_STATE_BENTLEY_BOXING_HIT_FACE = 0x8C,
    ANIMATION_STATE_BENTLEY_BOXING_HIT_STOMACH = 0x8D,
    ANIMATION_STATE_BENTLEY_BOXING_MOVE_FORWARD = 0x8E,
    ANIMATION_STATE_BENTLEY_BOXING_MOVE_BACKWARD = 0x8F,
    ANIMATION_STATE_BENTLEY_BOXING_MOVE_LEFT = 0x90,
    ANIMATION_STATE_BENTLEY_BOXING_MOVE_RIGHT = 0x91,
    ANIMATION_STATE_BENTLEY_BOXING_LOSE = 0x92,
    ANIMATION_STATE_BENTLEY_BOXING_WIN = 0x93,
    ANIMATION_STATE_UNK_BENTLEY_BOXING_94 = 0x94,
    ANIMATION_STATE_UNK_BENTLEY_BOXING_95 = 0x95,

    // Submarine
    ANIMATION_STATE_SUB_IDLE = 0x96,
    ANIMATION_STATE_SUB_CHARGE = 0x97,

    // Sparx
    ANIMATION_STATE_SPARX_IDLE = 0x98,
    ANIMATION_STATE_SPARX_CHARGE = 0x99,
    ANIMATION_STATE_UNK_SPARX_9A = 0x9A,
    ANIMATION_STATE_UNK_SPARX_9B = 0x9B,
    ANIMATION_STATE_UNK_SPARX_9C = 0x9C,
    ANIMATION_STATE_UNK_SPARX_9D = 0x9D,
    ANIMATION_STATE_UNK_SPARX_9E = 0x9E,
    ANIMATION_STATE_UNK_SPARX_9F = 0x9F,

    // Hunter (Harbor Speedway)
    ANIMATION_STATE_HUNTER_4_FLY = 0xA0,
    ANIMATION_STATE_HUNTER_4_FLY_RIGHT = 0xA1,
    ANIMATION_STATE_HUNTER_4_FLY_LEFT = 0xA2,
    ANIMATION_STATE_HUNTER_4_DIVE = 0xA3,
    ANIMATION_STATE_UNK_HUNTER_4_A4 = 0xA4,

    // Hunter (Honey Speedway)
    ANIMATION_STATE_HUNTER_3_IDLE = 0xA5,
    ANIMATION_STATE_UNK_HUNTER_3_A6 = 0xA6,
    ANIMATION_STATE_UNK_HUNTER_3_A7 = 0xA7,
    ANIMATION_STATE_HUNTER_3_HIT = 0xA8,
    ANIMATION_STATE_HUNTER_3_JUMP = 0xA9,
    ANIMATION_STATE_HUNTER_3_JUMP_AIR = 0xAA,
    ANIMATION_STATE_HUNTER_3_JUMP_LAND = 0xAB,
    ANIMATION_STATE_HUNTER_3_ABDUCT = 0xAC,
    ANIMATION_STATE_UNK_HUNTER_3_AD = 0xAD,
    ANIMATION_STATE_UNK_HUNTER_3_AE = 0xAE,

    // Hunter (Mushroom Speedway)
    ANIMATION_STATE_HUNTER_1_PLANE = 0xAF,
    ANIMATION_STATE_HUNTER_1_CRASH = 0xB0,
};

enum MovementState {
	MOVEMENT_STATE_STAND = 0x0,
	MOVEMENT_STATE_WALK = 0x1,
	MOVEMENT_STATE_JUMP_HOVER = 0x2,
	MOVEMENT_STATE_FALL = 0x3,
	MOVEMENT_STATE_CHARGE = 0x4,
	MOVEMENT_STATE_GLIDE = 0x5,
	MOVEMENT_STATE_SUPERFLY = 0x6,
	MOVEMENT_STATE_HURT = 0x7,
	MOVEMENT_STATE_DEATH = 0x8,
	MOVEMENT_STATE_SUPERCHARGE = 0x9,
	MOVEMENT_STATE_SWIM_SURFACE = 0xa,
	MOVEMENT_STATE_SWIM_UNDERWATER = 0xb,
	MOVEMENT_STATE_SWIM_CHARGE = 0xc,
	MOVEMENT_STATE_LADDER = 0xd,
	MOVEMENT_STATE_WHIRLWIND = 0xe,
	MOVEMENT_STATE_HEADBASH = 0xf,
	MOVEMENT_STATE_ICE_SKATE = 0x10,
	MOVEMENT_STATE_SLIDE = 0x11,
	MOVEMENT_STATE_UNK_12 = 0x12,
	MOVEMENT_STATE_SKATEBOARD = 0x13,
};

enum Critter {
	CRITTER_SPYRO = 0x0,
	CRITTER_SHEILA = 0x1,
	CRITTER_BENTLEY = 0x2,
	CRITTER_SGT_BYRD = 0x3,
	CRITTER_AGENT_9 = 0x4,
	CRITTER_BENTLEY_BOXING = 0x5,
	CRITTER_SUBS = 0x6,
	CRITTER_SPARX = 0x7,
	CRITTER_HUNTER_4 = 0x8,
	CRITTER_HUNTER_3 = 0x9,
	CRITTER_HUNTER_1 = 0xa,
};

typedef struct {
    Vector3D position;         // 0
    Angle bodyRotation;        // C
    char padding1;             // padding?
    Angle headRotation;        // 10
    char padding2;             // padding?
    Animation bodyAnimation;   // 14
    Animation headAnimation;   // 18
    char unk3[4];              // 1C, possibly animation progress
    Colour cheatColour;        // 20
    int damageFlags;           // 24, enum todo
    int unk4[2];               // 28
    SHORTMATRIX mat30;         // 30
    int unk4a;                 // 44 distance to feet, e.g. different for critters
    int animationState;        // 48 see AnimationState enum; changing this to an enum can make decomp easier but this is an int
    int unk5;                  // 4C
    enum MovementState movementState;   // 50
    int animationStateFrames;  // 54, frames in current animationState
    int unk6b;                 // 58
    struct {
        int roll;              // 5C, overall roll, goes up to +-0x100
        int pitch;             // 60, overall pitch / elevation / incline, goes up to +-0x100
        int yaw;               // 64, overall yaw / azimuth, goes up to +-0x100
    } rotation;
    Angle12 unk7;              // 68 // probably rotational velocity vector, yaw not always used though // Possible this struct is only used here?
    Vector3D unk7a[4];         // 74, something speed related, [2] seems to be the true velocity vector?
    int unk7b;                 // A4, seemingly another yaw variable, a copy of rotation.yaw
    int unk7c;                 // A8
    int horizontalSpeed;       // AC, possibly target horizontal speed actually
    int unk8[2];               // B0, more horizontal speed variables (possibly two actual speeds, maybe one for prev frame)
    int ticksSinceLastSurfaceTouch; // B8, floor specifically
    int unk9a;                 // BC, surface touch
    int unk9b;                 // C0
    int unk9c;                 // C4
    int unk9d;                 // C8, some sort of speed variable
    Vector3D unk9e;            // CC, related to unk9d
    Vector3D unk9h;            // D8
    int unk9ga;                // E4
    Vector3D unk9g;            // E8
    int unk9ha[2];             // F4
    char unk10[8];             // FC
    int unk11[8];              // 104
    Vector3D unk12;            // 124, copy of Spyro's position, for some reason
    int unk13a[3];             // 130
    Moby* m_StoodOnMoby;       // 13C
    int unk13ca;               // 140

    // Added a union here due to some inconsistent behaviour observed
    union {
        struct {
            int unk13cb;      // 144 // when idling, seems to be a slow timer possibly camera related; headbashing it's a fast timer
            int unk13cc;      // 148
            Vector3D unk13ce; // 14C
            int unk13da;      // 158
            Vector3D unk13db; // 15C
        } a;
        struct {
            int unk144;       // 144
            short unk148;     // 148
            short unk14A;     // 14A // spin direction? -1/1 for anti/clockwise
            int unk14C;       // 14C
            int unk150;       // 150
            Vector3D unk154;  // 154 // angular velocity (roll/pitch/yaw) // consider making a new type
            int unk160;       // 160 // 161 seems to be a flap timer char
            int unk164;       // 164
        } b; // may be superfly related // camera funcs corroborate this
        struct {
            int m_EntranceHeight;   // 144
            int unk13cc;            // 148
            int m_MaxHeight;        // 14C
            int m_YawRate;          // 150
            int m_HeightToIncrease; // 154
            int m_Width;            // 158
            Vector3D m_MobyPos;     // 15C
        } whirlwind;
    } union144;

    // possible end to the union... but who knows?
    int unk13e[2];             // 168 // observed in the whirlwind states, so maybe part of the union?
    int unk13f[4];             // 170, spit state in the first int, just like the other spit state variable; 178 is the timer since last flame
    int unk13g[4];             // 180
    int unk13h[4];             // 190
    unsigned int unk14[5];     // 1A0
    char grounded;             // 1B4
    char unk15b;               // 1B5
    char unk15c;               // 1B6
    char unk15d;               // 1B7
    char unk15e;               // 1B8
    char idle;                 // 1B9
    char unk15g;               // 1BA
    char unk15h;               // 1BB
    int superflyTimer;         // 1BC
    int unk16a[4];             // 1C0
    int superflameTimer;       // 1D0, internally called super-spit
    int unk16b[3];             // 1D4
    int unk16c[3];             // 1E0
    enum AnimationState unknownAnimationStateVariable; // ? 1EC
    int unk17q;                // 1F0, sometimes 4 for some reason
    int unk17r;                // 1F4
    int unk17s;                // 1F8, some sort of z rotation (yaw?)
    int spitState;             // 1FC, 3 when holding something and 4 when spitting, 1 when flaming, etc. - maybe a head animation thing, matches other spit state variable
    int unk17t;                // 200
    int unk17u;                // 204
    int unk17v;                // 208
    int unk17a;                // 20C
    int unk17b;                // 210
    int unk17c;                // 214
    Moby* m_WhirlwindPointer;  // 218
    Vector3D unk17e;           // 21C
    Angle unk18;               // 228
    char padding3;             // 22B
    Vector3D unk19;            // 22C
    int unk20[3];              // 238
    int unk20a;                // 244 1 if currently a critter, seems to be used to hide Spyro
    int unk20b;                // 248 related to critters
    enum Critter critterMode;  // 24C i.e. the player
    Moby* critterMobyPtr;      // 250
    int unk21[11];             // [0] 254, 258, 25C, 260; [4] 264, 268, 26C, 270; [8] 274, 278, 27C
    int currentHealth;         // 280
    int unk22[9];              // [1] makes spyro invisible, [15] changes a lot and is -1 when Spyro is airborne
    Vector3D unk23a;           // 2A8
    Vector3D unk23b;           // 2B4
    int unk24[10];             // 2C0
} Spyro;

extern Spyro spyro;
extern Spyro g_Spyro; // preferred label


void func_8003E968();
void func_8003F194();
int func_80040954(int);
void func_80043ABC(Vector3D*);
void func_80043E00(Vector3D*);
void func_80043F3C(Vector3D*);
void func_80044240();
void func_800443EC();
void func_800445F8();
void func_80044C28();
void func_80044CF0();
void func_800451C4();
void func_800458F8();
void func_80045D70();
void func_80047138();
void func_800473E4();
void func_80047C7C();
void func_80048948();
void func_800489CC();
void func_800491F4();
void func_800492DC(Vector3D*);
void func_80049ACC(int, Vector3D*);
void func_8004CCA0();

#endif