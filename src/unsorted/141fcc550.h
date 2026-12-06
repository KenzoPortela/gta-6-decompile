#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcc550_0 s_140001140_32
#define s_141fcc550_32 s_1400065c0_32

struct s_141fcc550_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[19];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[64];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcc550_33) == 124, "");

struct s_140001140_32;

extern uint8_t g_148007900;

int8_t sub_141fcc550(struct s_141fcc550_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
