#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bd1f0_0 s_140008d40_0

struct s_1432ea8e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ea8e0_32) == 32, "");

struct s_140008d40_0;

void sub_1432ea8e0(void *a1, struct s_1401bd1f0_0 *a2);

#ifdef __cplusplus
}
#endif
