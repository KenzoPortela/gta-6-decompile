#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431621e0_0 s_140014c20_0
#define s_1431621e0_32 s_140243b80_32

struct s_1431621e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[783];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431621e0_33) == 1044, "");

struct s_140014c20_0;

int32_t sub_1431621e0(struct s_1431621e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
