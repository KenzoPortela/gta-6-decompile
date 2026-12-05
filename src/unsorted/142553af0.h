#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142553b10_0 s_14053a930_0
#define s_142553c10_0 s_14053a930_0
#define s_142553c10_34 s_140aca120_1
#define s_142553c00_0 s_140317be0_1

struct s_142553bc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142553bc0_0) == 63, "");
struct s_142553c10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142553c10_32) == 24, "");
struct s_142553c10_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142553c10_33) == 108, "");

struct s_14053a930_0;
struct s_142553bc0_0;
struct s_140317be0_1;
struct s_14053a930_0;

float sub_142553af0(uint32_t a1, uint32_t a2);
void sub_142553b10(struct s_142553b10_0 *a1);
void sub_142553b80(void *a1);
uint128_t sub_142553bc0(struct s_142553bc0_0 *a1);
int32_t sub_142553c00(struct s_142553c00_0 *a1);
uint128_t sub_142553c10(struct s_142553c10_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
