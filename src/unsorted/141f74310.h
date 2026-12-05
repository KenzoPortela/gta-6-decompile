#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f74310_32 s_140a7b340_32

struct s_141f74310_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f74310_1) == 309, "");
#define s_141f74310_0 class_1461da2d0

struct class_1461da2d0;
struct s_141f74310_1;

void sub_141f74310(struct class_1461da2d0 *a1, struct s_141f74310_1 *a2);

#ifdef __cplusplus
}
#endif
