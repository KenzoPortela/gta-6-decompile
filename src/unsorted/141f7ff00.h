#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7ff00_32 s_140001550_32
#define s_141f7ff00_35 s_140001550_33
#define s_141f7ff00_36 s_1400044d0_32
#define s_141f7ff00_37 s_140007210_32

struct s_141f7ff00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7ff00_0) == 251, "");
struct s_141f7ff00_33 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[224];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7ff00_33) == 385, "");
struct s_141f7ff00_34 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[2004];
    uint32_t f0x90c_32;
    uint8_t _pad_0x910[2168];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7ff00_34) == 4505, "");

struct s_141f7ff00_0;

void sub_141f7ff00(struct s_141f7ff00_0 *a1, uint8_t a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
