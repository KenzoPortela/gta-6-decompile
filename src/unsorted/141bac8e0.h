#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141baca80_33 s_1400016d0_33
#define s_141bad3c0_1 s_1400016d0_33
#define s_141bade80_32 s_14002ca80_1
#define s_141bad1e0_16 s_140070be0_32
#define s_141bad1e0_32 s_140070be0_32
#define s_141bad750_0 s_14016dd30_0
#define s_141baca80_32 s_140001440_34
#define s_141baca80_34 s_140001440_34
#define s_141baca80_35 s_140001440_32
#define s_141baca80_38 s_140003c30_33
#define s_141baca80_39 s_1400b3230_40
#define s_141baca80_40 s_140001440_34
#define s_141bad100_33 s_1400ba990_36
#define s_141bad100_34 s_140003a10_33
#define s_141bad2e0_33 s_140057970_32
#define s_141bad3c0_32 s_140ca9010_0
#define s_141bad6b0_32 s_140003c30_33
#define s_141bad750_1 s_1400155c0_1
#define s_141bad930_32 s_140001440_34
#define s_141bade10_33 s_140057970_32
#define s_141bade80_2 s_140003fc0_0
#define s_140b6e8e0_0 s_1400016d0_33

struct s_141baca80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint32_t f0x4a_32;
    uint16_t f0x4e_16;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141baca80_0) == 82, "");
struct s_141baca80_36 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141baca80_36) == 92, "");
struct s_141bad100_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bad100_32) == 24, "");
struct s_141bad1e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bad1e0_0) == 80, "");
struct s_141bad2e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bad2e0_32) == 18, "");
struct s_141bade10_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bade10_32) == 234, "");
#define s_141bade80_0 class_146208640
#define s_141baca80_37 class_1463e5de0

struct s_1400016d0_33;
struct s_14108b5d0_0;
struct s_141baca80_0;
struct s_141bad1e0_0;
struct s_1400016d0_33;
struct s_14016dd30_0;
struct s_1400155c0_1;
#define s_141bade80_0 class_146208640
struct class_146208640;
struct s_140003fc0_0;

extern const uint8_t g_1463fa5ec[];
extern uint8_t g_1499f6f30[];
extern uint32_t g_1499f6f38;
extern uint32_t g_1499f6f40;
extern uint8_t g_1499f6f47;
extern uint64_t g_1499f6f48;
extern uint16_t g_14a9b05aa;

void sub_141bac8e0(void);
void sub_141baca80(struct s_141baca80_0 *a1);
int32_t sub_141bad0e0(uint32_t a1);
void sub_141bad100(void *a1);
void sub_141bad1e0(struct s_141bad1e0_0 *a1);
void *sub_141bad2e0(uint32_t a1, uint32_t a2);
int32_t sub_141bad3c0(struct s_14108b5d0_0 *a1, struct s_141bad3c0_1 *a2, uint64_t a3);
void sub_141bad6b0(uint32_t a1, uint32_t a2);
void sub_141bad6f0(void *a1, uint32_t a2);
void sub_141bad750(struct s_141bad750_0 *a1, struct s_141bad750_1 *a2, void *a3);
void sub_141bad930(struct s_140b6e8e0_0 *a1, uint32_t a2);
void *sub_141bade10(uint32_t a1);
void sub_141bade80(struct s_141bade80_0 *a1, uint32_t a2, struct s_141bade80_2 *a3);

#ifdef __cplusplus
}
#endif
