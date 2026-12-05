#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e761e0_0 s_1400016d0_0
#define s_141e761e0_33 s_1400016d0_33
#define s_141e761e0_32 s_140001550_32
#define s_141e761e0_34 s_1400019e0_34
#define s_141e761e0_35 s_140003a10_33
#define s_141e761e0_36 s_1400019e0_34
#define s_141e761e0_37 s_140003a10_33
#define s_141e761e0_40 s_140003a10_33
#define s_141e761e0_41 s_140003a10_33

struct s_141e761e0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e761e0_38) == 16, "");
struct s_141e761e0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e761e0_39) == 32, "");

struct s_1400016d0_0;

void sub_141e761e0(struct s_141e761e0_0 *a1);

#ifdef __cplusplus
}
#endif
