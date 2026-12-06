#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a9480_32 s_1400016d0_33
#define s_1438a9480_36 s_14000b5b0_33
#define s_1438a9480_37 s_140002320_36
#define s_1438a9480_39 s_140001440_34
#define s_1438a9480_40 s_14018d860_34

struct s_1438a9480_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a9480_33) == 2208, "");
struct s_1438a9480_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[76];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[13];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a9480_34) == 251, "");
#define s_1438a9480_0 class_1463ca1c0
#define s_1438a9480_35 class_1463fbe50
#define s_1438a9480_38 class_146628a10
#define s_1438a9480_41 class_146628a10

struct class_146519000;

void sub_1438a9480(struct class_146519000 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
