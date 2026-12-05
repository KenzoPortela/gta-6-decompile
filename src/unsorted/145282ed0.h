#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145282ed0_0 s_1400016d0_33
#define s_145282ed0_33 s_140004850_16

struct s_145282ed0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145282ed0_32) == 49, "");

struct s_1400016d0_33;

int8_t sub_145282ed0(struct s_145282ed0_0 *a1, void *a2, uint8_t a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
