#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a16610_32 s_1400016d0_33
#define s_141a16610_0 s_141a16520_0
#define s_141a16520_1 s_140088f00_0
#define s_141a16520_33 s_140007340_32
#define s_141a16520_35 s_1400027a0_34
#define s_141a16610_1 s_140067360_1
#define s_141a16610_33 s_1402f7d20_33
#define s_141a16610_35 s_140004330_32
#define s_141a16610_36 s_140002b30_32

struct s_141a16520_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[40];
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[4];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a16520_0) == 210, "");
struct s_141a16520_32 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a16520_32) == 160, "");
struct s_141a16520_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a16520_34) == 40, "");
struct s_141a165f0_0 {
    uint8_t _pad_0x0[2072];
    uint32_t f0x818_32;
    uint32_t f0x81c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a165f0_0) == 2080, "");
struct s_141a16610_34 {
    uint8_t _pad_0x0[2452];
    uint32_t f0x994_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a16610_34) == 2456, "");

struct s_141a16520_0;
struct s_140088f00_0;
struct s_141a165f0_0;
struct s_141a16520_0;
struct s_140067360_1;

extern uint32_t g_14a94ba64;
extern uint32_t g_14a94ba70;

int8_t sub_141a16520(struct s_141a16520_0 *a1, struct s_141a16520_1 *a2);
void sub_141a165f0(struct s_141a165f0_0 *a1, float a2, float a3);
void sub_141a16610(struct s_141a16610_0 *a1, struct s_141a16610_1 *a2);

#ifdef __cplusplus
}
#endif
