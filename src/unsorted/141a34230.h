#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a34230_32 s_140080e00_33
#define s_141a34230_34 s_140077fc0_33

struct s_141a34230_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34230_0) == 46, "");
struct s_141a34230_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34230_33) == 16, "");

struct s_141a34230_0;
#define s_14553b9c0_1 class_14659e650
struct class_14659e650;

void sub_141a34230(struct s_141a34230_0 *a1, uint64_t a2, uint64_t a3, struct s_14553b9c0_1 *a4);

#ifdef __cplusplus
}
#endif
