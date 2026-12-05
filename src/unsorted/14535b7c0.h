#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14535b7c0_32 s_140038110_0
#define s_14535b7c0_34 s_140001440_34
#define s_14535b7c0_35 s_1400854e0_34
#define s_14535b7c0_36 s_1400095e0_32

struct s_14535b7c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535b7c0_0) == 50, "");
struct s_14535b7c0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535b7c0_33) == 52, "");

struct s_14535b7c0_0;

uint64_t sub_14535b7c0(struct s_14535b7c0_0 *a1);

#ifdef __cplusplus
}
#endif
