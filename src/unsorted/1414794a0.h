#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414794a0_0 s_1400552e0_1
#define s_1414794a0_32 s_1400f9670_36

struct s_141479530_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[352];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[79];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[79];
    uint8_t f0x2c0_8;
    uint8_t _pad_0x2c1[79];
    uint8_t f0x310_8;
    uint8_t _pad_0x311[79];
    uint8_t f0x360_8;
    uint8_t _pad_0x361[79];
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479530_0) == 945, "");

struct s_1400552e0_1;
struct s_141479530_0;

void sub_1414794a0(struct s_1414794a0_0 *a1, uint32_t a2);
void sub_141479530(struct s_141479530_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
