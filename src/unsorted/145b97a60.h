#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b97a60_32 s_140001440_32
#define s_145b97a60_33 s_140001440_32

struct s_145b97a60_34 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[160];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b97a60_34) == 1424, "");
#define s_145b97a60_0 class_14666a240

struct class_1463fa7c0;

uint64_t sub_145b97a60(struct class_1463fa7c0 *a1);

#ifdef __cplusplus
}
#endif
