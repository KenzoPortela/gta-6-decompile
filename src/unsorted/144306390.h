#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_144306390_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144306390_32) == 32, "");

#define s_140562f00_0 class_146545030
struct class_146545030;
struct s_1400704c0_1;

void sub_144306390(void *a1, uint16_t a2, struct s_140562f00_0 *a3, struct s_144e6e530_1 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
