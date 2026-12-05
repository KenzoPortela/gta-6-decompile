#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e4250_32 s_1400016d0_33
#define s_1440e4250_0 s_141a153e0_0
#define s_1440e4250_33 s_1402772f0_35

struct s_1440e4250_34 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[932];
    uint32_t f0xa08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e4250_34) == 2572, "");

struct s_141a153e0_0;

int8_t sub_1440e4250(struct s_1440e4250_0 *a1);

#ifdef __cplusplus
}
#endif
