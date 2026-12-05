#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145986820_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[278];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[3];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145986820_0) == 312, "");

struct s_145986820_0;

void sub_1459867e0(void);
int32_t sub_145986810(void);
int32_t sub_145986820(struct s_145986820_0 *a1);

#ifdef __cplusplus
}
#endif
