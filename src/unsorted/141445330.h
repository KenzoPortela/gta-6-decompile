#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141445370_32 s_1400016d0_33
#define s_141445330_1 s_140340570_37
#define s_141445370_34 s_14000a6e0_32
#define s_141445370_35 s_140050480_35

struct s_141445370_0 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[14];
    uint16_t f0x80_16;
    uint8_t _pad_0x82[14];
    uint16_t f0x90_16;
    uint8_t _pad_0x92[14];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[14];
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[14];
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[14];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445370_0) == 210, "");
struct s_141445370_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445370_2) == 34, "");
struct s_141445370_33 {
    uint8_t _pad_0x0[8768];
    uint8_t f0x2240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445370_33) == 8769, "");

struct s_140340570_37;
struct s_141445370_0;
struct s_141445370_2;

extern uint32_t g_14a950ad0;

uint64_t sub_141445330(struct s_141445370_0 *a1, struct s_141445330_1 *a2);
uint64_t sub_141445370(struct s_141445370_0 *a1, fn_t a2, struct s_141445370_2 *a3);

#ifdef __cplusplus
}
#endif
