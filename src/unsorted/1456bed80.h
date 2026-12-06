#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456bed80_0 s_140180f00_0
#define s_1456bef00_32 s_141cc5230_0
#define s_1456bed80_33 s_140014250_35
#define s_1456beea0_34 s_140001830_35
#define s_1456beea0_35 s_14002dec0_2

struct s_1456beea0_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456beea0_0) == 216, "");
struct s_1456beea0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456beea0_32) == 56, "");
struct s_1456beea0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456beea0_33) == 32, "");
struct s_1456bef00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456bef00_0) == 16, "");
#define s_1456bed80_32 class_146568df0

struct s_140180f00_0;
struct s_1456beea0_0;
struct s_1456bef00_0;

extern const uint8_t g_146632f10[];

uint64_t sub_1456bed80(struct s_1456bed80_0 *a1, uint8_t a2);
void sub_1456beea0(struct s_1456beea0_0 *a1);
struct s_1456bef00_0 *sub_1456bef00(struct s_1456bef00_0 *a1);

#ifdef __cplusplus
}
#endif
