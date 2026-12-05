#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142556360_32 s_140001550_32
#define s_142556360_33 s_140007210_32
#define s_142556360_34 s_1400019e0_34
#define s_142556360_35 s_140003a10_33
#define s_142556360_36 s_140003a10_33

struct s_142556360_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[127];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[17];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142556360_0) == 270, "");

struct s_142556360_0;

void sub_142556360(struct s_142556360_0 *a1);

#ifdef __cplusplus
}
#endif
