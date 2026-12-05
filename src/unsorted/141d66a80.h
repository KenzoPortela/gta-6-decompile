#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d66a80_0 s_1409f66d0_0
#define s_141d66a80_33 s_1400668b0_32
#define s_141d66a80_34 s_1400b7600_35
#define s_141d66a80_35 s_140026960_0
#define s_141d66a80_37 s_140040120_33
#define s_141d66d90_0 s_140145b90_0

struct s_141d66a80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66a80_32) == 40, "");
struct s_141d66a80_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66a80_36) == 18, "");
struct s_141d66a80_38 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66a80_38) == 19, "");
struct s_141d66d90_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66d90_32) == 29, "");

struct s_1409f66d0_0;
struct s_140145b90_0;

void sub_141d66a80(struct s_141d66a80_0 *a1);
void sub_141d66d90(struct s_141d66d90_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
