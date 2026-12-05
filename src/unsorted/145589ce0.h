#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145589ce0_0 s_1400016d0_33
#define s_145589ce0_33 s_1407ccb30_0
#define s_145589ce0_34 s_140002320_36

struct s_145589ce0_32 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145589ce0_32) == 344, "");

struct s_1400016d0_33;

int8_t sub_145589ce0(struct s_145589ce0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
