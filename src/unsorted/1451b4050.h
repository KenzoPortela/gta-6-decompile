#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451b4050_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b4050_32) == 60, "");

void *sub_1451b4050(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
