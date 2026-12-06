#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144962810_0 s_1411b26d0_39

struct s_144962840_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962840_16) == 24, "");
struct s_144962840_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962840_32) == 12, "");

struct s_1411b26d0_39;
struct s_144962840_16;

void sub_144962810(struct s_144962810_0 *a1, float a2);
struct s_144962840_16 *sub_144962840(void *a1);

#ifdef __cplusplus
}
#endif
