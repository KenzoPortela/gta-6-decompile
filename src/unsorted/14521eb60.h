#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14521eb60_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521eb60_0) == 104, "");
struct s_14521eb60_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521eb60_3) == 40, "");

struct s_14521eb60_0;
struct s_14521eb60_3;

int8_t sub_14521eb60(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_14521eb60_3 *a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
