#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144960d80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960d80_0) == 72, "");
struct s_144960db0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960db0_32) == 24, "");

struct s_144960d80_0;

uint64_t sub_144960d80(struct s_144960d80_0 *a1);
uint64_t sub_144960db0(void *a1);

#ifdef __cplusplus
}
#endif
