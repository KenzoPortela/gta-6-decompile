#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141859f30_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[5100];
    uint32_t f0x1414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859f30_0) == 5144, "");
struct s_141859f30_32 {
    uint8_t _pad_0x0[4896];
    uint8_t f0x1320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859f30_32) == 4897, "");

struct s_141859f30_0;

uint64_t sub_141859f30(struct s_141859f30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
