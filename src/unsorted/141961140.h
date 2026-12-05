#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419611d0_32 s_140004ce0_1

struct s_1419611d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2624];
    uint64_t f0xa50_64;
    uint64_t f0xa58_64;
    uint16_t f0xa60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419611d0_0) == 2658, "");

struct s_1419611d0_0;

int32_t sub_141961140(struct s_1419611d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
int32_t sub_1419611d0(struct s_1419611d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
