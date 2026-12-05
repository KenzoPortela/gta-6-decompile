#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436256e0_0 s_140001440_32
#define s_1436256e0_33 s_1422a2930_32

struct s_1436256e0_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436256e0_32) == 4288, "");

struct s_140001440_32;

uint64_t sub_1436256e0(struct s_1436256e0_0 *a1);

#ifdef __cplusplus
}
#endif
