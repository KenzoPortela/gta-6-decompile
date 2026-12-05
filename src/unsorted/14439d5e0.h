#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14439d5e0_33 s_140014c20_0

struct s_14439d5e0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439d5e0_32) == 216, "");

uint64_t sub_14439d5e0(uint16_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
