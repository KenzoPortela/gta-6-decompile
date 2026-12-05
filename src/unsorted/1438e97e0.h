#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e97e0_0 s_141cedfc0_0
#define s_1438e97e0_33 s_1438e97e0_32

struct s_1438e97e0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e97e0_32) == 152, "");

struct s_141cedfc0_0;

int32_t sub_1438e97e0(struct s_1438e97e0_0 *a1, float a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
