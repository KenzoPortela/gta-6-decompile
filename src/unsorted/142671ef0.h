#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142671ef0_33 s_140380460_32
#define s_142671ef0_34 s_140001440_32

struct s_142671ef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142671ef0_0) == 333, "");
struct s_142671ef0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[288];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142671ef0_32) == 333, "");

struct s_142671ef0_0;

int8_t sub_142671ef0(struct s_142671ef0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
