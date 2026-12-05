#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7d4e0_1 s_14005c700_36
#define s_143a7d4e0_33 s_14005c700_37
#define s_143a7d4e0_34 s_14005c700_43

struct s_143a7d4e0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d4e0_0) == 37, "");
struct s_143a7d4e0_32 {
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[776];
    uint32_t f0x4a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d4e0_32) == 1192, "");

struct s_143a7d4e0_0;
struct s_14005c700_36;

int8_t sub_143a7d4e0(struct s_143a7d4e0_0 *a1, struct s_143a7d4e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
