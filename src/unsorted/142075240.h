#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142075240_0 s_140001440_32
#define s_142075240_1 s_140001550_33
#define s_142075240_2 s_140007b80_0

struct s_142075240_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142075240_32) == 1640, "");
struct s_142075240_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142075240_33) == 40, "");
struct s_142075240_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[660];
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[296];
    uint32_t f0x494_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142075240_34) == 1176, "");

struct s_140001440_32;
struct s_140001550_33;
struct s_140007b80_0;

void sub_142075240(struct s_142075240_0 *a1, struct s_142075240_1 *a2, struct s_142075240_2 *a3);

#ifdef __cplusplus
}
#endif
