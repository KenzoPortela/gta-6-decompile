#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206f040_0 s_1401e87d0_0
#define s_14206f040_33 s_14000bb80_34
#define s_14206f040_34 s_1402e61b0_35
#define s_14206f040_35 s_140001830_35
#define s_14206f040_36 s_14000b5b0_33
#define s_14206f040_37 s_14000b5b0_33
#define s_14206f040_38 s_140002320_36
#define s_141825c70_0 s_1400016d0_33

struct s_14206f040_32 {
    uint8_t _pad_0x0[548];
    union { uint32_t f0x224_32; float f0x224_f32; };
    uint8_t _pad_0x228[256];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206f040_32) == 824, "");

struct class_146523ca0;
struct s_1400016d0_33;

void sub_14206f040(struct class_146523ca0 *a1, struct s_141825c70_0 *a2);

#ifdef __cplusplus
}
#endif
