#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433913b0_32 s_140070be0_32
#define s_1433913b0_33 s_140070be0_33
#define s_1433913b0_1 s_14095b900_0

struct s_1433913b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433913b0_0) == 89, "");

struct s_1433913b0_0;
struct s_14095b900_0;

void sub_1433913b0(struct s_1433913b0_0 *a1, struct s_1433913b0_1 *a2);

#ifdef __cplusplus
}
#endif
