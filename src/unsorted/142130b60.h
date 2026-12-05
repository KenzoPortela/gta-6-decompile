#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142130b60_34 s_1400065c0_32
#define s_142130b60_37 s_140096f50_41

struct s_142130b60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130b60_1) == 32, "");
struct s_142130b60_32 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130b60_32) == 15192, "");
struct s_142130b60_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130b60_33) == 15160, "");
struct s_142130b60_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130b60_35) == 48, "");
struct s_142130b60_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142130b60_36) == 64, "");

struct s_142130b60_1;

void class_1466a1b00__vf4(uint64_t a1, struct s_142130b60_1 *a2);

#ifdef __cplusplus
}
#endif
