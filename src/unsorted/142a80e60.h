#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a80e60_1 s_141e18520_0
#define s_142a80e60_34 s_14007f130_32

struct s_142a80e60_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80e60_0) == 20, "");
struct s_142a80e60_32 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80e60_32) == 186, "");
struct s_142a80e60_35 {
    uint8_t _pad_0x0[115];
    uint8_t f0x73_8;
    uint8_t _pad_0x74[92];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80e60_35) == 216, "");
#define s_142a80e60_33 class_146628a10

struct s_142a80e60_0;
struct s_141e18520_0;

int32_t sub_142a80e60(struct s_142a80e60_0 *a1, struct s_142a80e60_1 *a2);

#ifdef __cplusplus
}
#endif
