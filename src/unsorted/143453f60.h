#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143453f60_32 s_142f4b980_49
#define s_143453f60_36 s_1400065c0_32

struct s_143453f60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[30];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453f60_33) == 341, "");
struct s_143453f60_34 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[41];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453f60_34) == 341, "");
struct s_143453f60_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453f60_35) == 31, "");
#define s_143453f60_0 class_146404350

struct class_146404350;

void sub_143453f60(struct class_146404350 *a1);

#ifdef __cplusplus
}
#endif
