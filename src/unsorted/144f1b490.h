#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1b490_1 s_140014c20_0
#define s_144f1b490_33 s_14002d460_32

struct s_144f1b490_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1b490_32) == 73, "");

struct class_146678a40;
struct s_140034d40_0;
struct s_140014c20_0;

void sub_144f1b500(struct s_140034d40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
