#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14416c990_32 s_1400019e0_34

struct s_14416c990_0 {
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[20];
    uint8_t f0x4e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416c990_0) == 1249, "");

struct s_14416c990_0;

void sub_14416c990(struct s_14416c990_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
