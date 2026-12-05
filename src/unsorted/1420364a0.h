#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420364a0_34 s_140e5f1b0_37
#define s_1420364a0_35 s_140e5f1b0_42
#define s_1420364a0_33 s_14000b0e0_35
#define s_1420364a0_36 s_140001550_33

struct s_1420364a0_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
    uint8_t _pad_0xb4f8[8];
    uint32_t f0xb500_32;
    uint8_t _pad_0xb504[12];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420364a0_32) == 46360, "");

void sub_1420364a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
