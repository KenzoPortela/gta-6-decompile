#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575cac0_33 s_140001830_35

struct s_14575cac0_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575cac0_32) == 4296, "");

uint64_t sub_14575cac0(uint32_t a1);

#ifdef __cplusplus
}
#endif
