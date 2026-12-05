#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bbe7c0_34 s_1400016d0_33
#define s_141bbe7c0_33 s_1400028d0_0
#define s_141bbe7c0_32 s_140001550_32
#define s_141bbe7c0_35 s_140003a10_33
#define s_141bbe7c0_36 s_140001440_34
#define s_141bbe7c0_37 s_140002320_36

struct s_141bbe7c0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbe7c0_0) == 64, "");
struct s_141bbe7c0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[228];
    uint64_t f0x110_64;
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbe7c0_2) == 281, "");
struct s_141bbe7c0_3 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbe7c0_3) == 64, "");

struct s_141bbe7c0_0;
struct s_141bbe7c0_2;
struct s_141bbe7c0_3;

void sub_141bbe7c0(struct s_141bbe7c0_0 *a1, void *a2, struct s_141bbe7c0_2 *a3, struct s_141bbe7c0_3 *a4);

#ifdef __cplusplus
}
#endif
