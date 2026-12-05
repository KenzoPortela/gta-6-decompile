#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145988cb0_32 s_140003340_34

struct s_145988cb0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[18];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145988cb0_0) == 64, "");

struct s_145988cb0_0;

void sub_145988cb0(struct s_145988cb0_0 *a1);

#ifdef __cplusplus
}
#endif
