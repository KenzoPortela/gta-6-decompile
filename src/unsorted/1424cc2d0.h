#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424cc770_32 s_1400016d0_33
#define s_1424cc2d0_1 s_14002cd70_0
#define s_1424cc770_0 s_14002cd70_0
#define s_1424ccee0_0 s_14002cd70_0
#define s_1424cc770_37 s_14002eb40_47
#define s_1424cc2d0_0 s_140003fc0_0
#define s_1424cc2d0_2 s_14007d850_1
#define s_1424cc770_34 s_14007cb40_32
#define s_1424cc770_35 s_14018d460_32
#define s_1424cc770_36 s_1400f1840_0
#define s_1424cc770_38 s_140104090_38

struct s_1424cc770_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424cc770_1) == 40, "");
#define s_1424cc770_33 class_14667ad00

struct s_140003fc0_0;
struct s_14002cd70_0;
struct s_14007d850_1;
struct s_14002cd70_0;
struct s_1424cc770_1;
struct s_14002cd70_0;

void sub_1424cc2d0(struct s_1424cc2d0_0 *a1, struct s_1424cc2d0_1 *a2, struct s_1424cc2d0_2 *a3);
int8_t sub_1424cc770(struct s_1424cc770_0 *a1, struct s_1424cc770_1 *a2);
int32_t sub_1424ccee0(struct s_1424ccee0_0 *a1);

#ifdef __cplusplus
}
#endif
