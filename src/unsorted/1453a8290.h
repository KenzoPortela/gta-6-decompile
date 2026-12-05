#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453a8290_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a8290_32) == 24, "");
struct s_1453a8290_33 {
    uint8_t _pad_0x0[21544];
    uint64_t f0x5428_64;
    uint8_t _pad_0x5430[36];
    uint32_t f0x5454_32;
    uint32_t f0x5458_32;
    uint8_t _pad_0x545c[28];
    uint32_t f0x5478_32;
    uint32_t f0x547c_32;
    uint8_t _pad_0x5480[8];
    uint8_t f0x5488_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a8290_33) == 21641, "");

void *sub_1453a8290(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
