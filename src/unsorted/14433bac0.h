#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14433bac0_32 s_140001440_34
#define s_14433bac0_34 s_140001440_34
#define s_14433bac0_35 s_140013a90_34
#define s_14433bac0_36 s_14193fa00_36

struct s_14433bac0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433bac0_0) == 36, "");
#define s_14433bac0_33 class_1462f7170
#define s_14433bd40_0 class_1462f7170
#define s_14433bd40_16 class_146377ed0
#define s_14433bd40_32 class_146377ed0

struct s_14433bac0_0;
#define s_14433bd40_0 class_1462f7170
struct class_1462f7170;

void sub_14433bac0(struct s_14433bac0_0 *a1);
void sub_14433bd40(struct s_14433bd40_0 *a1);

#ifdef __cplusplus
}
#endif
