#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144985bc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[65];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985bc0_0) == 144, "");

struct s_144985bc0_0;

struct s_144985bc0_0 *sub_144985b80(void);
void sub_144985bb0(uint64_t a1, struct s_144985bc0_0 *a2);
struct s_144985bc0_0 *sub_144985bc0(struct s_144985bc0_0 *a1);

#ifdef __cplusplus
}
#endif
