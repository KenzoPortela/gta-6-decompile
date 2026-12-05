#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420242c0_0 s_1401774e0_36
#define s_1420242c0_32 s_1401af390_1
#define s_1420242c0_34 s_1400b3550_70

struct s_1420242c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420242c0_33) == 24, "");

struct s_1401774e0_36;

int32_t sub_1420242c0(struct s_1420242c0_0 *a1);

#ifdef __cplusplus
}
#endif
