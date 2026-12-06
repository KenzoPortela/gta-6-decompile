#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436094d0_33 s_1400016d0_33
#define s_1436094d0_1 s_140150d50_32
#define s_1436094d0_32 s_14007cb10_16
#define s_1436094d0_34 s_1400065c0_32
#define s_1436094d0_35 s_140004ce0_1
#define s_1436094d0_38 s_14004d0b0_0

struct s_1436094d0_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436094d0_36) == 88, "");
struct s_1436094d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436094d0_37) == 24, "");

struct s_140150d50_32;

int32_t class_146479d10__vf2(uint64_t a1, struct s_1436094d0_1 *a2);

#ifdef __cplusplus
}
#endif
