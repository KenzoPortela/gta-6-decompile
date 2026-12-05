#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab9db0_0 s_141ab9c30_0
#define s_141ab9c80_32 s_14003d350_38
#define s_141ab9c80_33 s_1400019e0_34

struct s_141ab9c30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab9c30_0) == 172, "");
struct s_141ab9db0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab9db0_32) == 24, "");
struct s_141ab9db0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab9db0_33) == 208, "");
struct s_141ab9db0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab9db0_34) == 64, "");

struct s_141ab9c30_0;
struct s_141ab9c30_0;
struct s_14243d270_0;

extern uint8_t g_147593e70[];
extern uint8_t g_147593e7c;
extern uint8_t g_147f028e9;

void sub_141ab9b20(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_141ab9be0(uint32_t a1);
void sub_141ab9c30(struct s_141ab9c30_0 *a1, int32_t a2);
void sub_141ab9c80(int32_t a1);
void sub_141ab9da0(struct s_14243d270_0 *a1, uint128_t a2);
void sub_141ab9db0(struct s_141ab9db0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
