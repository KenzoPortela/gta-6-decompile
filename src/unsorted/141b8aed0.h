#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8aed0_32 s_1400016d0_33
#define s_141b8aed0_33 s_1400016d0_33
#define s_141b8aed0_0 s_14167c1b0_0
#define s_141b8aed0_35 s_140564150_39
#define s_141b8aed0_36 s_1401004e0_37
#define s_141b8aed0_37 s_1400b2cf0_36

struct s_141b8aed0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8aed0_34) == 92, "");

struct class_146663950;

int32_t sub_141b8aed0(struct class_146663950 *a1);
int8_t sub_141b8b2d0(void *a1);

#ifdef __cplusplus
}
#endif
