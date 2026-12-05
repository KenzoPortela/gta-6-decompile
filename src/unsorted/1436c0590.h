#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c0590_33 s_1400519f0_0
#define s_1436c0590_32 s_140001200_32
#define s_1436c0590_36 s_1409d8470_35

struct s_1436c0590_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[50];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c0590_1) == 115, "");
struct s_1436c0590_34 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c0590_34) == 4296, "");
struct s_1436c0590_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c0590_35) == 24, "");

struct s_1436c0590_1;

int32_t class_14649e920__vf50(uint64_t a1, struct s_1436c0590_1 *a2);

#ifdef __cplusplus
}
#endif
