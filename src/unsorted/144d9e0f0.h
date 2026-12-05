#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9e0f0_0 s_14147e780_42
#define s_144d9e0f0_32 s_14021ecb0_34

struct s_144d9e1b0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9e1b0_1) == 26, "");
struct s_144d9e1b0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9e1b0_2) == 11, "");

struct s_14147e780_42;
struct s_144d9e1b0_1;
struct s_144d9e1b0_2;

void sub_144d9e0f0(struct s_144d9e0f0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint16_t a5, uint64_t a6);
void sub_144d9e1b0(uint8_t a1, struct s_144d9e1b0_1 *a2, struct s_144d9e1b0_2 *a3);

#ifdef __cplusplus
}
#endif
