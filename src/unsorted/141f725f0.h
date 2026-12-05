#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f725f0_32 s_14003d350_38
#define s_141f725f0_34 s_140058310_32

struct s_141f725f0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[56];
    uint8_t f0xfa_8;
    uint8_t f0xfb_8;
    uint8_t _pad_0xfc[88];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[10];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f725f0_1) == 360, "");
struct s_141f725f0_2 {
    uint8_t _pad_0x0[352];
    uint16_t f0x160_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f725f0_2) == 354, "");
struct s_141f725f0_33 {
    uint8_t _pad_0x0[47524];
    uint8_t f0xb9a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f725f0_33) == 47525, "");

struct s_141f725f0_1;
struct s_141f725f0_2;

extern uint8_t g_149d27260[];
extern uint8_t g_149d2726c;

int8_t sub_141f725f0(void *a1, struct s_141f725f0_1 *a2, struct s_141f725f0_2 *a3);

#ifdef __cplusplus
}
#endif
