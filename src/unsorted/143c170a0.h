#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c170a0_33 s_140450a80_32

struct s_143c170a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c170a0_0) == 20, "");
struct s_143c170a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c170a0_32) == 44, "");

struct s_143c170a0_0;

uint64_t sub_143c170a0(struct s_143c170a0_0 *a1);

#ifdef __cplusplus
}
#endif
