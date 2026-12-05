#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416cb780_33 s_1400016d0_33
#define s_1416cb780_36 s_14003b570_1
#define s_1416cb780_37 s_1400e7bc0_33
#define s_1416cb780_38 s_1400e7bc0_34
#define s_1416cb780_39 s_140003c30_33
#define s_1416cb780_40 s_1400705e0_33
#define s_1416cb780_41 s_140003c30_33
#define s_1416cb780_42 s_1402cd640_33

struct s_1416cb780_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cb780_0) == 52, "");
struct s_1416cb780_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cb780_32) == 40, "");
struct s_1416cb780_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cb780_34) == 251, "");
struct s_1416cb780_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cb780_35) == 48, "");

struct s_1416cb780_0;

int8_t sub_1416cb780(struct s_1416cb780_0 *a1);
__regs_t sub_1416cbd60(uint32_t a1, uint32_t a2, uint16_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
