#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aa8d20_1 s_1400016d0_33
#define s_143aa8d20_2 s_1405f37d0_2
#define s_143aa8d20_34 s_1401a8010_52
#define s_143aa8d20_36 s_1401a8010_52
#define s_143aa8d20_38 s_1401a8010_52

struct s_143aa8d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[59];
    uint8_t f0x4b_8;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[88];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa8d20_0) == 184, "");
struct s_143aa8d20_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa8d20_32) == 8528, "");
struct s_143aa8d20_33 {
    uint8_t _pad_0x0[86856];
    uint64_t f0x15348_64;
    uint16_t f0x15350_16;
    uint8_t _pad_0x15352[133122];
    uint32_t f0x35b54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa8d20_33) == 219992, "");
struct s_143aa8d20_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa8d20_35) == 16, "");
struct s_143aa8d20_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa8d20_37) == 16, "");

struct s_143aa8d20_0;
struct s_1400016d0_33;
struct s_1405f37d0_2;

void sub_143aa8d20(struct s_143aa8d20_0 *a1, struct s_143aa8d20_1 *a2, struct s_143aa8d20_2 *a3);

#ifdef __cplusplus
}
#endif
