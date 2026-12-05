#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da5b00_32 s_140001440_34
#define s_141da5b00_33 s_1400095a0_32
#define s_141da5b00_34 s_1400776a0_33
#define s_141da5b00_35 s_140001440_34
#define s_141da5b00_36 s_1400095a0_32

struct s_141da5b00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[136];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[1];
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da5b00_1) == 227, "");

struct s_141da5b00_1;

void sub_141da5b00(uint32_t a1, struct s_141da5b00_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
