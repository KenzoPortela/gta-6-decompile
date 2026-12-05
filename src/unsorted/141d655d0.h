#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d655d0_3 s_140004ce0_1
#define s_141d655d0_32 s_140014c20_0
#define s_141d655d0_33 s_140119bf0_0

struct s_141d655d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[1];
    uint16_t f0x2a_16;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[1];
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d655d0_0) == 48, "");

struct s_141d655d0_0;
struct s_140004ce0_1;

void sub_141d655d0(struct s_141d655d0_0 *a1, uint32_t a2, uint64_t a3, struct s_141d655d0_3 *a4);

#ifdef __cplusplus
}
#endif
