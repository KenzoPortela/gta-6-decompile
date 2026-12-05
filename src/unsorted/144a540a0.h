#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a540a0_32 s_1402018a0_1
#define s_144a540a0_34 s_1402018a0_1

struct s_144a540a0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[140];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a540a0_0) == 384, "");
struct s_144a540a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1976];
    uint64_t f0x7c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a540a0_33) == 1992, "");

struct s_144a540a0_0;

int8_t sub_144a540a0(struct s_144a540a0_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
