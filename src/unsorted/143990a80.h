#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143990a80_32 s_140001550_32
#define s_143990a80_33 s_140434eb0_33
#define s_143990a80_34 s_140003a10_33
#define s_143990a80_35 s_140003fc0_33
#define s_143990a80_37 s_1400189b0_35

struct s_143990a80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[808];
    uint8_t f0x338_8;
    uint8_t f0x339_8;
    uint8_t _pad_0x33a[2934];
    uint8_t f0xeb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143990a80_0) == 3761, "");
struct s_143990a80_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143990a80_36) == 32, "");

struct s_1431ad3c0_1;
struct s_143990a80_0;

void sub_143990a80(struct s_143990a80_0 *a1, struct s_1431ad3c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
