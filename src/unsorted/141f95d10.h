#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f95d10_32 s_140001440_34

struct s_141f95d10_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[91];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[4];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[250];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f95d10_0) == 364, "");

struct s_140f96a30_1;
struct s_141f95d10_0;

uint64_t sub_141f95d10(struct s_141f95d10_0 *a1, struct s_140f96a30_1 *a2);

#ifdef __cplusplus
}
#endif
