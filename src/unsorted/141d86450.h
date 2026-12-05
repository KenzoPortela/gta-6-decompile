#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d86450_36 s_1400016d0_33
#define s_141d86450_2 s_1401eb240_34
#define s_141d86450_1 s_140194bd0_0
#define s_141d86450_32 s_140001550_32
#define s_141d86450_33 s_140003a10_33
#define s_141d86450_34 s_140003fc0_33
#define s_141d86450_35 s_140007210_32
#define s_141d86450_38 s_140003a10_33
#define s_141d86450_39 s_140003a10_33

struct s_141d86450_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[148];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[144];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint8_t _pad_0x168[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[359];
            uint32_t f0x167_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d86450_37) == 363, "");

struct s_140194bd0_0;
struct s_1401eb240_34;

void sub_141d86450(void *a1, struct s_141d86450_1 *a2, struct s_141d86450_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
