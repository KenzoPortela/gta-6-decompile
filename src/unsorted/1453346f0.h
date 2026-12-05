#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453347a0_32 s_140051aa0_32
#define s_1453347a0_33 s_1409ecc10_32
#define s_1453347a0_35 s_1409ecc10_32

struct s_1453346f0_0 {
    uint8_t _pad_0x0[6640];
    uint32_t f0x19f0_32;
    uint8_t _pad_0x19f4[4];
    uint32_t f0x19f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453346f0_0) == 6652, "");
struct s_1453347a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453347a0_34) == 24, "");
#define s_1453346f0_1 class_14638d530

struct class_14638d530;
struct s_1453346f0_0;
#define s_1453346f0_1 class_14638d530
struct class_14638d530;

int32_t sub_1453346f0(struct s_1453346f0_0 *a1, struct s_1453346f0_1 *a2);
void class_14638d530__vf2(struct class_14638d530 *self);

#ifdef __cplusplus
}
#endif
