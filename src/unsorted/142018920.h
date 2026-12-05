#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142018920_33 s_1404eb0f0_0
#define s_142018920_35 s_140031a00_38

struct s_142018920_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018920_32) == 12, "");
struct s_142018920_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[112];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018920_34) == 129, "");

int32_t sub_142018920(uint32_t a1);

#ifdef __cplusplus
}
#endif
