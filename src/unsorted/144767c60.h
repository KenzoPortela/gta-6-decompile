#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144767ca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144767ca0_0) == 84, "");

struct s_144767ca0_0;

struct s_144767ca0_0 *sub_144767c60(void);
void sub_144767c90(uint64_t a1, struct s_144767ca0_0 *a2);
struct s_144767ca0_0 *sub_144767ca0(struct s_144767ca0_0 *a1);

#ifdef __cplusplus
}
#endif
