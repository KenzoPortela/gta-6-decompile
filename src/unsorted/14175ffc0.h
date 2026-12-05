#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175ffc0_0 s_1400262f0_0
#define s_1417600f0_36 s_14049fe10_0
#define s_1417600f0_37 s_140040610_33
#define s_1417600f0_38 s_1400065c0_32
#define s_1417600f0_39 s_1400bf940_32
#define s_1417600f0_40 s_140096f50_45
#define s_1417600f0_41 s_1401774e0_33

struct s_1417600f0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417600f0_0) == 72, "");
struct s_1417600f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417600f0_32) == 48, "");
struct s_1417600f0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[1];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417600f0_33) == 98, "");
struct s_1417600f0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417600f0_34) == 32, "");
struct s_1417600f0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417600f0_35) == 24, "");

struct s_1400262f0_0;
struct s_1417600f0_0;

extern uint8_t g_149277590[];
extern uint32_t g_149277594;
extern uint8_t g_1492775a0[];
extern uint8_t g_1492775b0[];

void sub_14175ffc0(struct s_14175ffc0_0 *a1);
void sub_1417600f0(struct s_1417600f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
