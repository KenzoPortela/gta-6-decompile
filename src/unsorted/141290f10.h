#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141290f10_0 s_140787a70_0
#define s_141290f10_32 s_140001550_32
#define s_141290f10_33 s_140003a10_33
#define s_141290f10_35 s_140014c20_0
#define s_141290f10_36 s_140003fc0_36
#define s_141290f10_37 s_140003a10_33

struct s_141290f10_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[200];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290f10_34) == 472, "");

struct s_140787a70_0;

void sub_141290f10(struct s_141290f10_0 *a1);

#ifdef __cplusplus
}
#endif
