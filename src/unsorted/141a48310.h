#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a48310_32 s_1400016d0_33
#define s_141a48310_0 s_14013d760_0

struct s_141a48310_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48310_33) == 4304, "");
struct s_141a48310_34 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1695];
    uint8_t f0x16b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a48310_34) == 5809, "");

struct s_14013d760_0;

void sub_141a48310(struct s_141a48310_0 *a1);

#ifdef __cplusplus
}
#endif
