#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206fb80_38 s_1400016d0_33
#define s_14206fb80_0 s_1401e87d0_0
#define s_14206fb80_32 s_14003aff0_32
#define s_14206fb80_33 s_14003aff0_32
#define s_14206fb80_34 s_140052c00_37
#define s_14206fb80_35 s_14003aff0_32
#define s_14206fb80_36 s_14003aff0_32
#define s_14206fb80_37 s_1418253d0_35
#define s_14206fb80_41 s_14003aff0_32
#define s_14206fb80_42 s_1408b2910_0
#define s_14206fb80_43 s_1408b2910_0
#define s_14206fb80_45 s_140001440_32

struct s_14206fb80_39 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206fb80_39) == 160, "");
struct s_14206fb80_44 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[120];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206fb80_44) == 160, "");
#define s_14206fb80_40 class_146657060

struct class_146523ca0;

int32_t sub_14206fb80(struct class_146523ca0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
