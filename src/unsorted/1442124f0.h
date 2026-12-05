#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442124f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[380];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442124f0_32) == 392, "");

float sub_1442124f0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
