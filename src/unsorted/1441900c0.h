#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441900c0_32 s_140082520_32
#define s_1441900c0_33 s_140183fc0_32
#define s_144190510_32 s_140001440_32

struct s_1441902c0_0 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[684];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    union { uint32_t f0x32c_32; float f0x32c_f32; };
    union { uint32_t f0x330_32; float f0x330_f32; };
    uint32_t f0x334_32;
    uint8_t f0x338_8;
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441902c0_0) == 826, "");
#define s_144190510_0 class_1465af400
#define s_144190800_0 class_1465af400

struct class_1465af400;

void sub_1441902c0(struct class_1465af400 *a1);
void sub_144190510(struct class_1465af400 *a1);
int8_t sub_144190800(struct class_1465af400 *a1);

#ifdef __cplusplus
}
#endif
