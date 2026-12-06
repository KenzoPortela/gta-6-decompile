#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4ca20_33 s_14002cd70_0
#define s_143d4ca20_32 s_1400095a0_32
#define s_143d4ca20_34 s_14000a690_32

struct s_143d4ca20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4ca20_0) == 88, "");

struct s_143d4ca20_0;

uint64_t sub_143d4ca20(struct s_143d4ca20_0 *a1);

#ifdef __cplusplus
}
#endif
