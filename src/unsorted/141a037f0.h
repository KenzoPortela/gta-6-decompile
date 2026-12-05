#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a037f0_2 s_1416b4130_0
#define s_141a037f0_0 s_1416b4130_1
#define s_141a03890_0 s_1416b4130_1
#define s_1416b4130_0 s_140003730_35

struct s_141a037f0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[54];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a037f0_1) == 68, "");

struct s_1416b4130_1;
struct s_141a037f0_1;
struct s_140003730_35;
struct s_1416b4130_1;

int8_t sub_141a037f0(struct s_141a037f0_0 *a1, struct s_141a037f0_1 *a2, struct s_141a037f0_2 *a3, uint64_t a4);
float sub_141a03890(struct s_141a03890_0 *a1, void *a2, void *a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
