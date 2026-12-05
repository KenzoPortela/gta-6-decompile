#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418be9f0_33 s_140005030_32

struct s_1418be9f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be9f0_32) == 50, "");

uint64_t sub_1418be9f0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
