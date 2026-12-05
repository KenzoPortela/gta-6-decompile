#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14295eef0_33 s_1419f0ba0_32

struct s_14295eef0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1872];
    uint8_t f0x760_8;
    uint8_t _pad_0x761[3];
    uint32_t f0x764_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14295eef0_32) == 1896, "");

uint64_t sub_14295eef0(void *a1);

#ifdef __cplusplus
}
#endif
