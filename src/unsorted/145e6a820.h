#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6a820_1 s_1400016d0_33
#define s_145e6a820_0 s_1408d5e80_76
#define s_145e6a820_32 s_140001440_32
#define s_145e6a820_37 s_1400f6420_32

struct s_145e6a820_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6a820_33) == 144, "");
struct s_145e6a820_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6a820_34) == 40, "");
struct s_145e6a820_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6a820_35) == 48, "");
struct s_145e6a820_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6a820_36) == 24, "");

struct class_146660100;
struct s_1400016d0_33;

uint128_t sub_145e6a820(struct class_146660100 *a1, struct s_145e6a820_1 *a2);

#ifdef __cplusplus
}
#endif
