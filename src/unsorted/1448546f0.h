#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448546f0_0 s_1404cd4d0_32
#define s_1448546f0_32 s_140001550_32
#define s_1448546f0_34 s_14006bd80_33
#define s_1448546f0_35 s_140003a10_33

struct s_1448546f0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[752];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448546f0_33) == 772, "");

struct s_1404cd4d0_32;

int32_t sub_1448546f0(struct s_1448546f0_0 *a1, uint32_t a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
