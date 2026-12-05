#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434015a0_38 s_14047fa70_0
#define s_1434015a0_1 s_1401fc5c0_126
#define s_1434015a0_33 s_140611ba0_33
#define s_1434015a0_35 s_140003730_35
#define s_1434015a0_36 s_140001440_34
#define s_1434015a0_39 s_1401fc5c0_126

struct s_1434015a0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434015a0_32) == 7864, "");
struct s_1434015a0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434015a0_34) == 144, "");
struct s_1434015a0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2944];
    uint64_t f0xbb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434015a0_37) == 3000, "");

struct class_1463e5710;

int32_t sub_1434015a0(uint32_t a1, struct class_1463e5710 *a2);

#ifdef __cplusplus
}
#endif
