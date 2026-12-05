#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457d21a0_33 s_140050480_36

struct s_1457d21a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[856];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d21a0_0) == 884, "");
struct s_1457d21a0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d21a0_2) == 100, "");
struct s_1457d21a0_32 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d21a0_32) == 2200, "");
struct s_1457d21a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d21a0_34) == 44, "");

struct s_1457d21a0_0;
struct s_1457d21a0_2;

void sub_1457d21a0(struct s_1457d21a0_0 *a1, void *a2, struct s_1457d21a0_2 *a3);

#ifdef __cplusplus
}
#endif
