#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ecc40_33 s_140040120_33
#define s_1450ecc40_34 s_140001440_32
#define s_1450ecc40_36 s_14056acb0_35
#define s_1450ecc40_38 s_140001440_32
#define s_1450ecc40_39 s_1400e7bc0_33

struct s_1450ecc40_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ecc40_32) == 800, "");
struct s_1450ecc40_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2182];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ecc40_35) == 2288, "");
#define s_1450ecc40_37 class_1462e68f0

uint64_t sub_1450ecc40(void);

#ifdef __cplusplus
}
#endif
