#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142060690_32 s_1400f3720_47
#define s_142060690_33 s_14004a9e0_33

struct s_142060690_34 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[600];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142060690_34) == 708, "");

int8_t sub_142060690(int16_t a1);

#ifdef __cplusplus
}
#endif
