#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b34ab0_32 s_140001440_32

struct s_144b34ab0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[348];
    uint8_t f0x174_8;
    uint8_t _pad_0x175[683];
    uint8_t f0x420_8;
    uint8_t f0x421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b34ab0_0) == 1058, "");

struct s_144b34ab0_0;

int8_t sub_144b34ab0(struct s_144b34ab0_0 *a1);

#ifdef __cplusplus
}
#endif
