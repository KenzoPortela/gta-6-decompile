#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fd670_32 s_140001440_34

struct s_1420fd670_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[30];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fd670_0) == 40, "");
struct s_1420fd670_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[17];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[1];
    uint8_t f0xb3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fd670_33) == 180, "");

struct s_1420fd670_0;

uint64_t sub_1420fd670(struct s_1420fd670_0 *a1);

#ifdef __cplusplus
}
#endif
