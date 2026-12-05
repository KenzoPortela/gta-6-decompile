#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df7410_32 s_140609a20_1
#define s_141df7410_34 s_140609a20_1

struct s_141df7410_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df7410_0) == 26, "");
struct s_141df7410_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df7410_33) == 50, "");

struct s_141df7410_0;

void sub_141df7410(struct s_141df7410_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
