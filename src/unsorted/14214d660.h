#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14214d660_37 s_1400cb560_0
#define s_14214d660_36 s_14016d0c0_32
#define s_14214d660_35 s_14016fd00_46
#define s_14214d660_38 s_1400d0610_34

struct s_14214d660_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[720];
    union { uint32_t f0x35c_32; float f0x35c_f32; };
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214d660_33) == 872, "");
struct s_14214d660_34 {
    uint8_t _pad_0x0[664];
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[192];
    union { uint32_t f0x35c_32; float f0x35c_f32; };
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214d660_34) == 872, "");
#define s_14214d660_32 class_146699e40
#define s_14214d660_0 class_146721410

struct class_146721410;

uint64_t sub_14214d660(struct class_146721410 *a1, void *a2);

#ifdef __cplusplus
}
#endif
