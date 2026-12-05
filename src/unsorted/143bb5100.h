#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb5100_42 s_14000e2a0_36
#define s_143bb5100_1 s_140001440_32
#define s_143bb5100_2 s_1401f7500_67
#define s_143bb5100_34 s_1401148f0_33
#define s_143bb5100_35 s_14005b6d0_0
#define s_143bb5100_36 s_14013b010_35
#define s_143bb5100_37 s_1417f88f0_33
#define s_143bb5100_38 s_140007210_32
#define s_143bb5100_40 s_140026960_0

struct s_143bb5100_0 {
    uint8_t _pad_0x0[320];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[38];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[4];
    uint8_t f0x174_8;
    uint8_t f0x175_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5100_0) == 374, "");
struct s_143bb5100_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1192];
    uint32_t f0x4e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5100_32) == 1256, "");
struct s_143bb5100_33 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5100_33) == 280, "");
struct s_143bb5100_39 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5100_39) == 1648, "");
struct s_143bb5100_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[264];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5100_41) == 284, "");

struct s_143bb5100_0;
struct s_140001440_32;
struct s_1401f7500_67;

void sub_143bb5100(struct s_143bb5100_0 *a1, struct s_143bb5100_1 *a2, struct s_143bb5100_2 *a3);

#ifdef __cplusplus
}
#endif
