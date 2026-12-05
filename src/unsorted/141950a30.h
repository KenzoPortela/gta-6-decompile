#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141950a30_32 s_14000b5b0_33
#define s_141950a30_33 s_140002320_36
#define s_141950a30_34 s_140002320_36
#define s_141950a30_35 s_14000b5b0_33
#define s_141950da0_33 s_140014c20_0

struct s_141950a30_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[208];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[12];
    uint16_t f0xfc_16;
    uint8_t _pad_0xfe[282];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950a30_0) == 544, "");
struct s_141950da0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950da0_32) == 24, "");

struct s_141950a30_0;

int8_t sub_141950a30(struct s_141950a30_0 *a1);
void sub_141950da0(uint64_t a1);

#ifdef __cplusplus
}
#endif
