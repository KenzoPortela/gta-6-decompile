#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e625c0_0 s_140f690b0_32
#define s_144e625c0_33 s_140245e50_32
#define s_144e625c0_34 s_140245e50_32
#define s_144e625c0_35 s_1402ad2d0_0

struct s_144e625c0_32 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[20];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e625c0_32) == 304, "");

struct s_140f690b0_32;

uint64_t sub_144e625c0(struct s_144e625c0_0 *a1);
int8_t sub_144e626a0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
