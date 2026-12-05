#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575b8c0_0 s_1456ae890_32
#define s_14575b8c0_2 s_140008a30_3
#define s_14575b8c0_33 s_140049ac0_32
#define s_14575b8c0_34 s_14004a9e0_33
#define s_14575b8c0_36 s_1400f3720_60

struct s_14575b8c0_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575b8c0_35) == 44, "");
#define s_14575b8c0_1 class_1462e6510
#define s_14575b8c0_32 class_14653e240

struct s_1456ae890_32;
#define s_14575b8c0_1 class_1462e6510
struct class_1462e6510;
struct s_140008a30_3;

void sub_14575b8c0(struct s_14575b8c0_0 *a1, struct s_14575b8c0_1 *a2, struct s_14575b8c0_2 *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
