#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141868090_0 s_140005030_32
#define s_141868090_32 s_140001550_32
#define s_141868090_33 s_140003a10_33
#define s_141868090_36 s_140003a10_33
#define s_141868090_38 s_1400b3550_70

struct s_141868090_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868090_34) == 5248, "");
struct s_141868090_35 {
    uint8_t _pad_0x0[5528];
    uint32_t f0x1598_32;
    uint8_t _pad_0x159c[564];
    uint32_t f0x17d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868090_35) == 6100, "");
struct s_141868090_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868090_37) == 16, "");

struct s_140005030_32;

void sub_141868090(struct s_141868090_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
