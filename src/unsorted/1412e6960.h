#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e6960_33 s_14007d080_36
#define s_1412e6a00_32 s_1407e85d0_32
#define s_1412e6b40_32 s_14007d080_36
#define s_144e7e0f0_0 s_144dd3550_0
#define s_144dd3550_0 s_140258b20_0

struct s_1412e6a80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[96];
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint32_t f0x6a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e6a80_0) == 110, "");
struct s_1412e6b40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[65];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint16_t f0xd8_16;
    uint32_t f0xda_32;
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[1];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[48];
    uint16_t f0x13c_16;
    uint8_t f0x13e_8;
    uint8_t _pad_0x13f[1];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e6b40_0) == 324, "");
#define s_1412e6960_32 class_14618dfd0

struct s_1412e6a80_0;
struct s_1412e6b40_0;
struct s_140258b20_0;

extern const v256_t g_14615ec20;

uint64_t sub_1412e6960(uint32_t a1, uint64_t a2, uint64_t a3);
void sub_1412e6a00(struct s_1412e6a80_0 *a1, uint32_t a2, struct s_144e7e0f0_0 *a3, uint64_t a4, uint64_t a5);
void sub_1412e6a80(struct s_1412e6a80_0 *a1);
int8_t sub_1412e6ad0(void *a1, uint64_t a2);
int32_t sub_1412e6b40(struct s_1412e6b40_0 *a1, uint32_t a2, uint64_t a3, struct s_144e7e0f0_0 *a4);

#ifdef __cplusplus
}
#endif
