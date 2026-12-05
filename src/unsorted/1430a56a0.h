#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430a56a0_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[504];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint8_t f0x488_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a56a0_0) == 1161, "");

struct s_1430a56a0_0;

void *sub_1430a56a0(struct s_1430a56a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
