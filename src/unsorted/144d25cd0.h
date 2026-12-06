#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d25cf0_35 s_1402bd670_32
#define s_144d25cf0_38 s_1402bd670_32
#define s_144d25cf0_34 s_1412dc7a0_34
#define s_144d25cf0_37 s_140096f50_41
#define s_144d25cf0_39 s_140adf960_34
#define s_144d25cf0_40 s_1404a4970_32

struct s_144d25cf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d25cf0_1) == 185, "");
struct s_144d25cf0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d25cf0_2) == 24, "");
struct s_144d25cf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d25cf0_32) == 56, "");
struct s_144d25cf0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d25cf0_33) == 48, "");
struct s_144d25cf0_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d25cf0_36) == 160, "");

struct s_144d25cf0_1;
struct s_144d25cf0_2;

void sub_144d25cd0(void *a1, void *a2);
uint64_t class_14672bdc0__vf16(uint64_t a1, struct s_144d25cf0_1 *a2, struct s_144d25cf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
