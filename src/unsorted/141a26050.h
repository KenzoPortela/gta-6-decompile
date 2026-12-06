#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a26050_33 s_140096f50_37
#define s_141a26050_34 s_140218410_32

struct s_141a26050_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26050_32) == 64, "");
#define s_141a261b0_0 class_146697c50

struct class_146697c50;

uint128_t sub_141a261b0(struct class_146697c50 *a1);

#ifdef __cplusplus
}
#endif
