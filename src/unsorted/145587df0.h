#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145587df0_0 s_14033a450_0
#define s_145587df0_3 s_144244de0_1

struct s_145587df0_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[576];
    union { uint32_t f0x260_32; float f0x260_f32; };
    uint8_t _pad_0x264[12];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145587df0_1) == 625, "");

struct s_14033a450_0;
struct s_145587df0_1;
struct s_144244de0_1;

void sub_145587df0(struct s_145587df0_0 *a1, struct s_145587df0_1 *a2, void *a3, struct s_145587df0_3 *a4);

#ifdef __cplusplus
}
#endif
