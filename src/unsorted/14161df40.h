#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161df40_1 s_1400016d0_33
#define s_14161df40_32 s_140001550_32
#define s_14161df40_34 s_140001440_32
#define s_14161df40_35 s_1408d5e80_39
#define s_14161df40_37 s_140003a10_33
#define s_14161df40_38 s_140003a10_33

struct s_14161df40_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161df40_33) == 16, "");
struct s_14161df40_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161df40_36) == 32, "");
#define s_14161df40_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;

void sub_14161df40(struct class_146660100 *a1, struct s_14161df40_1 *a2);

#ifdef __cplusplus
}
#endif
