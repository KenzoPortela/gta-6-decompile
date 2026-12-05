#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7ce80_0 s_1407a5130_0
#define s_145a7ce80_2 s_143746b20_1
#define s_145a7ce80_32 s_140001550_32
#define s_145a7ce80_34 s_140003a10_33
#define s_145a7ce80_35 s_140003a10_33
#define s_145a7ce80_36 s_140003a10_33
#define s_145a7ce80_37 s_140003fc0_36
#define s_145a7ce80_38 s_140003fc0_36
#define s_145a7ce80_39 s_140003fc0_36
#define s_145a7ce80_40 s_140003fc0_36
#define s_145a7ce80_41 s_140003fc0_36
#define s_145a7ce80_42 s_140003fc0_36
#define s_143746b20_1 s_1407a5440_33

struct s_145a7ce80_33 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
    uint8_t _pad_0x9e[98];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[48];
    uint32_t f0x138_32;
    uint16_t f0x13c_16;
    uint8_t _pad_0x13e[98];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[48];
    uint32_t f0x1d8_32;
    uint16_t f0x1dc_16;
    uint8_t _pad_0x1de[18];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7ce80_33) == 497, "");

struct s_1407a5130_0;
struct s_1407a5440_33;

void sub_145a7ce80(struct s_145a7ce80_0 *a1, uint64_t a2, struct s_145a7ce80_2 *a3);

#ifdef __cplusplus
}
#endif
