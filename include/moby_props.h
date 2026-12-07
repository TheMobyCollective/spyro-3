#ifndef __MOBY_PROPS_H
#define __MOBY_PROPS_H

#include "common.h"

// I will eventually want to move the mobytag names to "MobyXXXProps" as per spyro-1

///////////////////////////////////////////////////////////////////////////////
// Common mobys

typedef struct {
    Vector3D unk0;
    int unkC;
    char unk10;
    char unk11;
    char unk12;
    char unk13;
} SomethingElse; // currently unknown, related to Sparx

typedef struct {
    short unk0; // animation frame timer
    unsigned char unk2;
    char unk3; // position / rotation of Sparx
    short unk4; // 4/6/8 seems to be a short vector representing Sparx's relative position to Spyro
    short unk6;
    short unk8;
    char unkA; // ?
    char unkB; // probably the animation type, seems to be 5 or 10 (the latter for close-up)
    char unkC; // ?
    char unkD; // idle timer, jumps to 0x78 whenever Spyro moves
    short unkE; // ?
    SomethingElse* unk10; // seems to be a pointer to somewhere else in bss? unclear
    Moby* unk14; // captured moby
    int unk18; // maybe unused / padding?
} MobyTag_120; // used by 8006e394

typedef struct {
    Vector3D unk0;
    short unkC;
    short unkE;
    char unk10;
    char unk11;
    char unk12;
    char unk13;
    int unk14;
} MobyTag_16; // also 211

typedef struct {
	char unk0; // ?
	char unk1; // ?
	char unk2;
	char unk3;
	char unk4;
	char unk5; // ?
	char unk6; // ?
	char unk7; // ?
	char unk8; // ?
	char unk9; // ?
	char unkA; // ?
	char unkB; // ?
	char unkC; // ?
	char unkD; // ?
	char unkE; // ?
	char unkF; // ?
	int unk10;
} MobyTag_272;

typedef struct {
    Moby* unk0;
    int unk4;
    int unk8;
    Vector3D unkC;
} MobyTag_260; // oddly similar to a moby, but this is probably coincidental

typedef struct {
	Vector3D16 linearVel;
	Vector3D16 angularVel;
	int timer;
    int unk10;
} MobyTag_Fragment;

typedef struct {
    Vector3D position;
    int xWidth;
    int yWidth;
    int angle;
} BoxTag;

typedef struct {
    SpeechProps speech;
    int unk14[8];
    int m_UnkAngle;
    Vector3D m_UnkVector;
} MobyVars15;

typedef struct {
    SpeechProps speech;
    int unk14[8];
    int m_UnkAngle;
    Vector3D m_UnkVector;
} MobyVars57;

// Agent 9 - Class 99
typedef struct {
    SpeechProps speech;
    int unk14[8];
    int m_UnkAngle;
    Vector3D m_UnkVector;
    int unk44[11];
    Moby* unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int* unk88;
	// ...
} MobyVars99;

typedef struct {
    Vector3D unk0;
    short unkC;
    char unkE;
    char unkF;
    char unk10;
    char unk11;
    char unk12;
    char unk13;
    char unk14;
    char unk15;
    char unk16;
    char unk17;
} FodderVars; // name is a guess

///////////////////////////////////////////////////////////////////////////////
// Less common mobys

typedef struct {
    SpeechProps m_Speech;

    // speech padding
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;

    int unk28;    
    int m_PortalLink; // moby index

    // Observed for Sunrise Spring Home / Sheila (527)
    // Unclear if this is the case for 20/30/40
    PathData* unk30;
    int unk34;
    int unk38;
    int m_Hub2HubLink; // moby link to balloon / HUB2HUB vehicle
    int unk40;
} MobyVars_HubCritter; // e.g. 527, probably shared

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    short unkC;
    short unkE;
} MobyVars71; // possibly shared with 235 due to similar functions

typedef struct {
    Vector3D unk0;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
} MobyVars76; // maybe just the common fragment one? to review

typedef struct {
	int unk0; // mostly guesswork
	int unk4;
	int unk8;
	int unkC;
	int unk10;
	int unk14;
	int unk18;
	int unk1C;
	int unk20;
	int unk24;
	int unk28;
	int unk2C;
	int unk30;
	int unk34;
	int unk38;
	int unk3C;
	int unk40;
	int unk44;
	int m_UnkAngle;
	Vector3D m_UnkVector;
	int unk58;
	int unk5C;
} MobyVars89;

typedef struct {
	int unk0; // mostly guesswork
	int unk4;
	int unk8;
	int unkC;
	int unk10;
	int unk14;
} MobyTag_90;

typedef struct {
    int unk0[0x4C];
    int unk130;
    short m_UnkShort1;
    short m_UnkShort2;
} MobyVars103;

typedef struct {
    int unk0[0x53];
    short m_UnkShort1;
    short m_UnkShort2;
} MobyVars117;

typedef struct {
    FodderVars unk0;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    EnemyTag unk28;
} MobyVars122;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    short unkC;
    short unkE;
} MobyVars235; // may just be the Fragment one? Also identical to 71 so far

typedef struct {
	Vector3D unk0;
	int unkC;
} MobyTag_245;

typedef struct {
	short unk0;
	char unk2;
	char unk3;
} MobyTag_326;

typedef struct {
    int unk0;
    int m_IsRaceStar;
    short unk8;
    short unkA;
    int m_HunterLink;
} MobyVars338;

typedef struct {
    int unk0;
    Colour* unk4;
} MobyVars426;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
} MobyVars443;

typedef struct {
    int unk0; // timer, probably could use a common vars
} MobyVars482;

typedef struct {
    int m_CritterLink;
} MobyVars498;

typedef struct {
    int unk0; // timer, probably could use a common vars
} MobyVars541;

typedef struct {
    int unk0;
    int unk4;
} MobyVars567;

typedef struct {
    Vector3D unk0;
    int unkC;
    int unk10;
    char unk14;
} MobyVars585;

typedef struct {
    int unk0;
    int unk4;
    PathData* unk8;
    int unkC; // countdown timer of some sort
    int unk10;
} MobyTag_651;

typedef struct {
	char unk0; // mostly guesses
	char unk1;
	char unk2;
	char unk3;
	char unk4;
	char unk5;
	char unk6;
	char unk7;
	char unk8;
	char unk9;
	char unkA;
	char unkB;
	char unkC;
	char unkD;
	char unkE;
	char unkF;
	char unk10;
	char unk11;
	char unk12;
	char unk13;
	short unk14;
	char unk16;
	char unk17;
} MobyTag_704;

typedef struct {
    Moby* unk0;
    int unk4;
} MobyTag_486;

// Placeholder for now, used in 486
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
} MobyTag_514;

typedef struct {
    FodderVars unk0;
    EnemyTag unk18; // the name of this struct is probably wrong
    int unk30;
    int unk34;
} MobyVars46;

typedef struct {
    char unk0;
    char unk1;
    short unk2;
    Moby* unk4;
} MobyVars170;

typedef struct {
    Vector3D unk0;
    int unkC;
} MobyVars245;

typedef struct {
    Moby* unk0;
    char unk4;
    char unk5;
    char unk6;
    char unk7;
} MobyVars265;

typedef struct {
    int unk0;
    Vector3D unk4;
} MobyVars730;

typedef struct {
    int unk0;
} MobyVars971;

typedef struct {
    BoxTag box;
    int unk18;
} MobyVars983;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int m_ProgressFlagIdx;
    int unk10;
} MobyVars988;

typedef struct {
    int unk0;
    int unk4;
} MobyVars993;

typedef struct {
    BoxTag unk0;
    int unk18;
} MobyVars997;

typedef struct {
    int m_TargetClass;
    int unk4;
    int unk8;
} MobyVars1002;

typedef struct {
    int unk0;
} MobyVars1004;

typedef struct {
    PathData* unk0;
    Moby* unk4;
    int unk8;
    int unkC;
    int unk10;
} MobyVars1014;

typedef struct {
    BoxTag unk0;
    BoxTag unk18;
    int unk30; // moby link
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
} MobyVars1022;

#endif
