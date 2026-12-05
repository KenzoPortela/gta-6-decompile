#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1a8e0_0 s_140014c20_0
#define s_141d1a8e0_1 s_140007b80_0
#define s_141d1a8e0_32 s_140001550_32
#define s_141d1a8e0_34 s_140003a10_33
#define s_141d1a8e0_35 s_140003ab0_36
#define s_141d1a8e0_36 s_140007210_32
#define s_141d1a8e0_37 s_140003ab0_36
#define s_141d1a8e0_38 s_140003a10_33

struct s_141d1a8e0_33 {
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2364];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1a8e0_33) == 3621, "");

struct s_140014c20_0;
struct s_140007b80_0;

void sub_141d1a8e0(struct s_141d1a8e0_0 *a1, struct s_141d1a8e0_1 *a2);

#ifdef __cplusplus
}
#endif
