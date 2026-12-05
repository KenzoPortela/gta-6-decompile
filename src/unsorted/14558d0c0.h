#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558d0c0_2 s_140049ac0_32
#define s_14558d0c0_32 s_14004a9e0_33
#define s_14558d0c0_34 s_1408822a0_33
#define s_14558d0c0_35 s_1408822a0_33
#define s_14011d5b0_0 s_1400f12f0_0
#define s_144ec2da0_0 s_14006d010_1

struct s_14558d0c0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558d0c0_33) == 40, "");
#define s_14558d0c0_0 class_14653e240

struct s_1400f12f0_0;
struct s_14006d010_1;
#define s_14558d0c0_0 class_14653e240
struct class_14653e240;
struct s_140049ac0_32;

uint64_t sub_14558d0c0(struct s_14558d0c0_0 *a1, struct s_14011d5b0_0 *a2, struct s_14558d0c0_2 *a3, struct s_144ec2da0_0 *a4);

#ifdef __cplusplus
}
#endif
