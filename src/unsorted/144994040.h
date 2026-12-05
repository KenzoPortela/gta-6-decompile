#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144994040_32 s_140001440_32
#define s_144994040_33 s_140001440_32

struct s_144994040_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[5];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994040_1) == 108, "");
struct s_144994040_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994040_34) == 7864, "");
struct s_144994040_35 {
    uint8_t _pad_0x0[956];
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    uint8_t _pad_0x3c0[16];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994040_35) == 980, "");

struct class_1466a5af0;
struct s_144994040_1;


#ifdef __cplusplus
}
#endif
