#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14557bc40_0 s_14056fec0_72
#define s_14557bc40_34 s_14007f130_32
#define s_14557bc40_35 s_142a80e60_35

struct s_14557bc40_1 {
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
_Static_assert(sizeof(struct s_14557bc40_1) == 186, "");
struct s_14557bc40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557bc40_32) == 64, "");
#define s_14557bc40_33 class_146628a10

struct s_14056fec0_72;
struct s_14557bc40_1;

int32_t sub_14557bc40(struct s_14557bc40_0 *a1, struct s_14557bc40_1 *a2);

#ifdef __cplusplus
}
#endif
