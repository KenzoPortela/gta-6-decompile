#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960260_32 s_144960260_16
#define s_1449602b0_0 s_140095400_0

struct s_144960260_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960260_0) == 16, "");
struct s_144960260_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960260_16) == 72, "");

struct s_144960260_0;
struct s_140095400_0;

void sub_144960260(struct s_144960260_0 *a1, void *a2);
void *sub_1449602b0(struct s_1449602b0_0 *a1);

#ifdef __cplusplus
}
#endif
