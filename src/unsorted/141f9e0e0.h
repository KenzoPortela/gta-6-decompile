#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f9e0e0_0 s_1400016d0_33
#define s_141f9e0e0_2 s_1400b2cf0_1
#define s_141f9e0e0_32 s_140004330_32
#define s_141f9e0e0_33 s_140001140_32

struct s_141f9e0e0_34 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[27];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9e0e0_34) == 244, "");

struct s_1400016d0_33;
struct s_1400b2cf0_1;

extern uint32_t g_149299730;
extern uint8_t g_149299738[];

void sub_141f9e0e0(struct s_141f9e0e0_0 *a1, struct s_141f9e0e0_0 *a2, struct s_141f9e0e0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
