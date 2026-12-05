#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419975e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419975e0_0) == 36, "");

struct s_1419975e0_0;

void sub_1419975d0(uint64_t a1, struct s_1419975e0_0 *a2);
struct s_1419975e0_0 *sub_1419975e0(struct s_1419975e0_0 *a1);

#ifdef __cplusplus
}
#endif
