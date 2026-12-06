#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142102400_35 s_1402bd670_32
#define s_142102400_36 s_1402bd670_32
#define s_142102400_37 s_1402bd670_32
#define s_142102400_0 s_140df0f80_0
#define s_142102400_34 s_140567160_44

struct s_142102400_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142102400_33) == 64, "");
#define s_142102400_32 class_14663e220
#define s_142102400_1 class_14663ead0

struct class_14663ead0;
struct s_140df0f80_0;

void sub_142102400(struct s_142102400_0 *a1, struct class_14663ead0 *a2);

#ifdef __cplusplus
}
#endif
