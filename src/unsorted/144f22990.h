#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f22990_0 s_1401cb9c0_0

struct s_144f22990_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f22990_32) == 24, "");

struct s_1401cb9c0_0;

int8_t sub_144f22990(struct s_144f22990_0 *a1);

#ifdef __cplusplus
}
#endif
