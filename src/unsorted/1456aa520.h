#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456aa520_32 s_140001140_32

struct s_1456aa520_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456aa520_1) == 192, "");

struct s_1456aa520_1;

uint64_t class_146630f80__vf2(uint128_t a1, struct s_1456aa520_1 *a2);

#ifdef __cplusplus
}
#endif
