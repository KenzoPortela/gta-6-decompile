#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14178d6f0_0 s_1400016d0_33
#define s_14178d6f0_34 s_1400044d0_16

struct s_14178d6f0_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d6f0_33) == 56, "");
#define s_14178d6f0_32 class_1463e5de0

struct s_1400016d0_33;

int8_t sub_14178d6f0(struct s_14178d6f0_0 *a1);

#ifdef __cplusplus
}
#endif
