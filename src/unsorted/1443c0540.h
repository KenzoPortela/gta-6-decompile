#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c0540_1 s_1400016d0_33
#define s_1443c0670_0 s_1400016d0_33
#define s_1443c0540_32 s_140007210_32
#define s_1443c0540_33 s_14003aff0_32
#define s_1443c0670_33 s_140001440_32
#define s_1443c0670_34 s_1401ff050_34
#define s_1443c0670_36 s_140001440_32
#define s_1443c0670_37 s_140003a10_33
#define s_1443c0670_38 s_140003a10_33
#define s_1443c0670_40 s_140001440_32
#define s_1443c0670_41 s_140003a10_33
#define s_1443c0670_42 s_140003a10_33
#define s_141091720_0 s_1400016d0_33

struct s_1443c0670_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[205];
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c0670_32) == 231, "");
struct s_1443c0670_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[205];
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c0670_35) == 231, "");
struct s_1443c0670_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[205];
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c0670_39) == 231, "");
struct s_1443c0920_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[314];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c0920_32) == 323, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1443c0540(uint64_t a1, struct s_1443c0540_1 *a2, void *a3);
uint64_t sub_1443c0670(struct s_1443c0670_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint8_t a9);
void sub_1443c0920(struct s_141091720_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
