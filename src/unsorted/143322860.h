#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143322860_32 s_141402fa0_32

struct s_143322860_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143322860_0) == 44, "");

struct s_143322860_0;

void sub_143322860(struct s_143322860_0 *a1, void *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
