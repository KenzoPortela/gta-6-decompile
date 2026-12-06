#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960050_16 s_140036d30_32
#define s_144960050_33 s_140036d30_32
#define s_144960080_0 s_140095400_0

struct s_144960050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960050_0) == 16, "");
struct s_144960050_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960050_32) == 72, "");

struct s_144960050_0;
struct s_140095400_0;

void sub_144960050(struct s_144960050_0 *a1);
void *sub_144960080(struct s_144960080_0 *a1);

#ifdef __cplusplus
}
#endif
