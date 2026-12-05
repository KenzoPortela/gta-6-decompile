#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f93fb0_1 s_1400f8c10_1
#define s_144f93fb0_33 s_1400f8e20_32

struct s_144f93fb0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[201];
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f93fb0_32) == 218, "");

struct s_1400f8c10_1;

int32_t sub_144f93fb0(void *a1, struct s_144f93fb0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
