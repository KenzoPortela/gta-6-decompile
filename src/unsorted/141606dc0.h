#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_141606dc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606dc0_1) == 72, "");
struct s_141606e10_0 {
    uint8_t _pad_0x0[2268];
    uint32_t f0x8dc_32;
    uint8_t _pad_0x8e0[656];
    uint64_t f0xb70_64;
    uint8_t _pad_0xb78[186];
    uint8_t f0xc32_8;
    uint8_t f0xc33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606e10_0) == 3124, "");

struct s_141606dc0_1;
struct s_141606e10_0;
struct s_140015390_0;

void sub_141606dc0(struct s_144f1f360_0 *a1, struct s_141606dc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_141606e10(struct s_141606e10_0 *a1, void *a2);
uint128_t sub_141606f60(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
