#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145084ac0_2 s_1401c2850_2
#define s_145084ac0_32 s_140001550_32
#define s_145084ac0_33 s_140001830_35
#define s_145084ac0_34 s_140014c50_0
#define s_145084ac0_35 s_1401c2cd0_33
#define s_145084ac0_37 s_140014c50_0
#define s_145084ac0_38 s_1400c3e00_32

struct s_145084ac0_0 {
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[5995];
    uint32_t f0x1834_32;
    uint64_t f0x1838_64;
    uint8_t _pad_0x1840[144];
    uint64_t f0x18d0_64;
    uint64_t f0x18d8_64;
    uint8_t _pad_0x18e0[8424];
    uint32_t f0x39c8_32;
    uint8_t _pad_0x39cc[4];
    uint64_t f0x39d0_64;
    uint32_t f0x39d8_32;
    uint32_t f0x39dc_32;
    uint64_t f0x39e0_64;
    uint8_t _pad_0x39e8[160];
    uint64_t f0x3a88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145084ac0_0) == 14992, "");
struct s_145084ac0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145084ac0_36) == 72, "");

struct s_145084ac0_0;
struct s_1401c2850_2;

void sub_145084ac0(struct s_145084ac0_0 *a1, uint32_t a2, struct s_145084ac0_2 *a3);

#ifdef __cplusplus
}
#endif
