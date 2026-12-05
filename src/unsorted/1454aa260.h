#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454aa260_0 s_140c81dc0_0

struct s_1454aa260_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[174];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454aa260_32) == 200, "");
struct s_1454aa260_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454aa260_33) == 200, "");

struct s_140c81dc0_0;

void sub_1454aa260(struct s_1454aa260_0 *a1);

#ifdef __cplusplus
}
#endif
