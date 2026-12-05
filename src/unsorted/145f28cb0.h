#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f28cb0_32 s_1400016d0_33
#define s_145f28cb0_0 s_1411d1260_0

struct s_145f28cb0_33 {
    uint8_t _pad_0x0[2748];
    uint32_t f0xabc_32;
    uint64_t f0xac0_64;
    uint32_t f0xac8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f28cb0_33) == 2764, "");

struct class_146663950;

int32_t sub_145f28cb0(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
