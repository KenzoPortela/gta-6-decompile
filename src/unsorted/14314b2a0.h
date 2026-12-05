#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314b2a0_35 s_141b6d930_32
#define s_14314b2a0_0 s_140382e80_32
#define s_14314b2a0_2 s_140063cc0_0
#define s_14314b2a0_32 s_140001550_32
#define s_14314b2a0_36 s_1403c2f90_0
#define s_14314b2a0_37 s_14024a040_34
#define s_14314b2a0_39 s_140003a10_33
#define s_14314b2a0_40 s_14001a000_35
#define s_14314b2a0_41 s_140003a10_33
#define s_14314b2a0_42 s_140388ac0_34
#define s_14314b2a0_43 s_1400b2080_32
#define s_14314b2a0_44 s_140052c00_37
#define s_14314b2a0_45 s_140052c00_37
#define s_14314b2a0_47 s_14032f010_1
#define s_14314b2a0_48 s_140117a50_0
#define s_14314b2a0_49 s_14023f840_35
#define s_14314b2a0_50 s_140051d40_34
#define s_14314b2a0_52 s_140001440_32
#define s_14314b2a0_55 s_140001440_32
#define s_14314b2a0_56 s_140022ae0_37
#define s_14314b2a0_57 s_140001440_32
#define s_14314b2a0_58 s_140116260_33
#define s_14314b2a0_59 s_140001440_32
#define s_14314b2a0_60 s_140003730_35
#define s_14314b2a0_61 s_140001440_34
#define s_14314b2a0_65 s_1409d8df0_33
#define s_14314b2a0_66 s_140bec1e0_33

struct s_14314b2a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[76];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t _pad_0x67[1];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_1) == 112, "");
struct s_14314b2a0_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_33) == 69, "");
struct s_14314b2a0_38 {
    uint8_t _pad_0x0[1744];
    uint32_t f0x6d0_32;
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    uint8_t _pad_0x6d8[4];
    uint32_t f0x6dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_38) == 1760, "");
struct s_14314b2a0_46 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_46) == 96, "");
struct s_14314b2a0_51 {
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
    uint32_t f0x4cc_32;
    uint64_t f0x4d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_51) == 1240, "");
struct s_14314b2a0_53 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[130];
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_53) == 227, "");
struct s_14314b2a0_54 {
    uint8_t _pad_0x0[8112];
    uint32_t f0x1fb0_32;
    uint32_t f0x1fb4_32;
    uint64_t f0x1fb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_54) == 8128, "");
struct s_14314b2a0_62 {
    uint8_t _pad_0x0[8112];
    uint32_t f0x1fb0_32;
    uint32_t f0x1fb4_32;
    uint64_t f0x1fb8_64;
    uint8_t _pad_0x1fc0[120];
    uint32_t f0x2038_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_62) == 8252, "");
struct s_14314b2a0_63 {
    uint8_t _pad_0x0[8120];
    uint64_t f0x1fb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_63) == 8128, "");
struct s_14314b2a0_64 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314b2a0_64) == 1096, "");
#define s_14314b2a0_34 class_1466feb10

struct s_140382e80_32;
struct s_14314b2a0_1;
struct s_140063cc0_0;

extern uint64_t g_146dd61e0;

int8_t sub_14314b2a0(struct s_14314b2a0_0 *a1, struct s_14314b2a0_1 *a2, struct s_14314b2a0_2 *a3);
int8_t sub_14314c5d0(void *a1);

#ifdef __cplusplus
}
#endif
