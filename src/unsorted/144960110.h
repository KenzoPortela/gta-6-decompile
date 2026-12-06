#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960110_16 s_140036d30_32

struct s_144960110_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960110_0) == 72, "");
struct s_144960120_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960120_32) == 12, "");
struct s_144960120_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960120_33) == 24, "");

struct s_144960110_0;
struct s_140036d30_32;

struct s_144960110_16 *sub_144960110(struct s_144960110_0 *a1, float a2);
struct s_144960110_16 *sub_144960120(void *a1);

#ifdef __cplusplus
}
#endif
