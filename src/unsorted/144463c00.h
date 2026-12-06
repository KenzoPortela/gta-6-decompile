#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144463c00_32 s_1425799f0_3

struct s_144463c00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144463c00_0) == 20, "");

struct s_144463c00_0;

uint64_t sub_144463c00(struct s_144463c00_0 *a1);

#ifdef __cplusplus
}
#endif
