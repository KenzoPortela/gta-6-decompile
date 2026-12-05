#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145723950_33 s_1400f3720_0
#define s_145723a60_0 s_1400f3720_0
#define s_145723950_32 s_140104bc0_38
#define s_145723950_35 s_14020cea0_33

struct s_145723950_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1064];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723950_34) == 1096, "");
struct s_145723a60_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145723a60_32) == 52, "");
#define s_145723950_2 class_146208640
#define s_145723950_0 class_146545240

struct class_146545240;
#define s_145723950_2 class_146208640
struct class_146208640;
struct s_1400f3720_0;

void sub_145723950(struct class_146545240 *a1, int32_t a2, struct s_145723950_2 *a3);
void sub_145723a60(struct s_145723a60_0 *a1);

#ifdef __cplusplus
}
#endif
