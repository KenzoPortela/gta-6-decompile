#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523e970_0 s_14523e810_0
#define s_14523e970_3 s_140005a50_0

struct s_14523e810_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523e810_0) == 100, "");

struct s_14523e810_0;
struct s_14523e810_0;
struct s_140005a50_0;

uint64_t sub_14523e810(struct s_14523e810_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5);
uint128_t sub_14523e970(struct s_14523e970_0 *a1, void *a2, void *a3, struct s_14523e970_3 *a4);
int32_t sub_14523e9e0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
