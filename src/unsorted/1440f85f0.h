#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f85f0_0 s_14003d350_38
#define s_1440f85f0_32 s_140001440_32
#define s_1440f8670_32 s_140002320_36

struct s_1440f85f0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f85f0_33) == 4328, "");
struct s_1440f8670_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[170];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[19];
    uint8_t f0xeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8670_0) == 236, "");
struct s_1440f8670_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[69];
    uint8_t f0x91_8;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8670_33) == 147, "");

struct s_14003d350_38;
struct s_1440f8670_0;

uint128_t sub_1440f85f0(struct s_1440f85f0_0 *a1, uint8_t a2);
float sub_1440f8670(struct s_1440f8670_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
