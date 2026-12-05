#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143205e70_35 s_1400d1530_41
#define s_143205e70_33 s_1401e8d30_33
#define s_143205e70_34 s_140040120_33

struct s_143205e70_36 {
    uint8_t _pad_0x0[1652];
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143205e70_36) == 1656, "");
struct s_143205e70_37 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[120];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[56];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143205e70_37) == 225, "");
#define s_143205e70_0 class_1462e6510
#define s_143205e70_32 class_14653e240

#define s_143205e70_0 class_1462e6510
struct class_1462e6510;

int32_t sub_143205e70(struct s_143205e70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
