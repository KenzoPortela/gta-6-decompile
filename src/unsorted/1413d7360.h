#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d7360_0 s_140c20630_33
#define s_1413d73c0_32 s_140001140_32

struct s_1413d7360_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7360_32) == 30, "");
struct s_1413d7360_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[3872];
    uint64_t f0xf90_64;
    uint64_t f0xf98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7360_33) == 4000, "");
struct s_1413d73c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d73c0_1) == 24, "");

struct s_140c20630_33;
struct s_1413d73c0_1;

int32_t sub_1413d7360(struct s_1413d7360_0 *a1);
int32_t sub_1413d73c0(void *a1, struct s_1413d73c0_1 *a2, int16_t a3);

#ifdef __cplusplus
}
#endif
