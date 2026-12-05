#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140203db0_0 s_1401807d0_0

struct s_143312fd0_1 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[3];
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[22];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312fd0_1) == 75, "");

struct class_1463f11e0;
struct s_1401807d0_0;
struct s_143312fd0_1;

void sub_1433130f0(struct s_140203db0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
