#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d11c60_32 s_1400016d0_33
#define s_143d11c60_38 s_141a01310_0
#define s_143d11c60_0 s_141a01390_0
#define s_143d11c60_33 s_14025f410_33
#define s_143d11c60_34 s_1404b7280_35
#define s_143d11c60_35 s_140001440_32
#define s_143d11c60_37 s_14025f410_33

struct s_143d11c60_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d11c60_36) == 48, "");

struct s_141a01390_0;

void sub_143d11c60(struct s_143d11c60_0 *a1);

#ifdef __cplusplus
}
#endif
