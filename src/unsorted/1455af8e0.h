#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455af8e0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[356];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455af8e0_0) == 392, "");

struct s_1455af8e0_0;

uint64_t sub_1455af8e0(struct s_1455af8e0_0 *a1);

#ifdef __cplusplus
}
#endif
