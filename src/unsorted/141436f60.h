#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141436f60_32 s_1400095a0_32
#define s_141436f60_33 s_1401bd830_32
#define s_141436f60_36 s_14010e990_37

struct s_141436f60_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141436f60_34) == 16, "");
struct s_141436f60_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141436f60_35) == 40, "");

int8_t sub_141436f60(uint64_t a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
