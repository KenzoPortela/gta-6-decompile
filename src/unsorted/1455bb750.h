#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455bb750_2 s_140f2bfb0_0
#define s_1455bb750_32 s_140001550_32
#define s_1455bb750_33 s_140003a10_33
#define s_1455bb750_34 s_14004c940_34
#define s_1455bb750_35 s_140003a10_33

struct s_1455bb750_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bb750_0) == 136, "");

struct s_1455bb750_0;
struct s_140f2bfb0_0;

void sub_1455bb750(struct s_1455bb750_0 *a1, void *a2, struct s_1455bb750_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
