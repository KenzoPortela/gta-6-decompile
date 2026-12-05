#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf4ad0_36 s_141541500_0
#define s_141cf4ef0_0 s_141541500_0
#define s_141cf4ad0_33 s_14056fec0_46
#define s_141cf4ad0_34 s_140060340_1
#define s_141cf4ad0_35 s_140060340_1
#define s_141cf4ad0_37 s_1400065c0_32
#define s_141cf4ad0_38 s_14196a170_32
#define s_141cf5290_0 s_140145b90_0

struct s_141cf4ad0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1160];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[4];
    uint8_t f0x4b0_8;
    uint8_t _pad_0x4b1[7];
    uint64_t f0x4b8_64;
    uint16_t f0x4c0_16;
    uint16_t f0x4c2_16;
    uint8_t _pad_0x4c4[4];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf4ad0_0) == 1232, "");
struct s_141cf4ad0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf4ad0_2) == 36, "");
struct s_141cf4ad0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf4ad0_32) == 60, "");

struct s_141cf4ad0_0;
struct s_141cf4ad0_2;
struct s_141541500_0;
struct s_140145b90_0;

void sub_141cf4ad0(struct s_141cf4ad0_0 *a1, void *a2, struct s_141cf4ad0_2 *a3, void *a4);
void sub_141cf4ef0(struct s_141cf4ef0_0 *a1, void *a2, uint64_t a3);
void sub_141cf5290(struct s_141cf5290_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
