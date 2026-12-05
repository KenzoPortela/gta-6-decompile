#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d9f20_32 s_14005d3e0_42
#define s_1414d9f20_33 s_14005d3e0_42
#define s_1414d9f20_34 s_14005d3e0_42

struct s_1414d9f20_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[158];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d9f20_0) == 346, "");

struct s_1414d9f20_0;

void sub_1414d9f20(struct s_1414d9f20_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
