#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e5260_33 s_1400016d0_33
#define s_1453e5260_0 s_1402f0ce0_36
#define s_1453e5260_32 s_140001440_34
#define s_1453e5260_35 s_1430f0ee0_35

struct s_1453e5260_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5260_1) == 60, "");
struct s_1453e5260_34 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5260_34) == 272, "");

struct s_1402f0ce0_36;
struct s_1453e5260_1;

void sub_1453e5260(struct s_1453e5260_0 *a1, struct s_1453e5260_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
int8_t sub_1453e59d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
