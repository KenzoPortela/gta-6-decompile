#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c09930_0 s_14380d2c0_0
#define s_145c09930_1 s_140006d10_37
#define s_145c09930_32 s_140006c10_32
#define s_145c09f20_1 s_140025f40_2
#define s_145bc3410_0 s_1402cbb80_0
#define s_145bc3410_1 s_1400016d0_33

struct s_145c09930_33 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c09930_33) == 112, "");

struct s_1402cbb80_0;
struct s_1400016d0_33;
struct s_14380d2c0_0;
struct s_140006d10_37;
struct s_140025f40_2;

void sub_145c098b0(struct s_145bc3410_0 *a1, struct s_145bc3410_1 *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_145c09930(struct s_145c09930_0 *a1, struct s_145c09930_1 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6);
void *sub_145c09f20(void *a1, struct s_145c09f20_1 *a2, void *a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
