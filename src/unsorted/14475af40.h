#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14475af40_32 s_140001440_32
#define s_14475af40_33 s_141bf6a60_34

struct s_14475af40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[976];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[23];
    uint8_t f0x400_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14475af40_0) == 1025, "");

struct s_14475af40_0;

uint64_t sub_14475af40(struct s_14475af40_0 *a1);

#ifdef __cplusplus
}
#endif
