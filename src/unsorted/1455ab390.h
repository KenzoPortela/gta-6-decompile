#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ab390_3 s_140001830_35

struct s_1455ab390_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ab390_0) == 168, "");

struct s_1455ab390_0;
struct s_140001830_35;

void sub_1455ab390(struct s_1455ab390_0 *a1, void *a2, uint32_t a3, struct s_1455ab390_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
