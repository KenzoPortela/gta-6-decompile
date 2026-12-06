#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fa3d0_32 s_140051d40_34
#define s_1450200e0_0 s_14501fd90_1

struct s_1420fa3d0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fa3d0_0) == 124, "");

struct s_1420fa3d0_0;
struct s_14501fd90_1;

int8_t sub_1420fa3d0(struct s_1420fa3d0_0 *a1, uint64_t a2, struct s_1450200e0_0 *a3);

#ifdef __cplusplus
}
#endif
