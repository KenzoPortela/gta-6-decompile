#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f845b0_0 s_144f84490_2

struct s_144f84490_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[4];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f84490_2) == 32, "");

struct s_144f84490_2;
struct s_144f84490_2;

uint64_t sub_144f84490(void *a1, void *a2, struct s_144f84490_2 *a3);
void sub_144f845b0(struct s_144f845b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
