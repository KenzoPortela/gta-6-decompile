#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b27a10_32 s_1400016d0_33

struct s_145b27a10_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b27a10_33) == 1416, "");
struct s_145b27a10_34 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b27a10_34) == 224, "");
#define s_145b27a10_0 class_146519cc0

struct class_146519cc0;

void sub_145b27a10(struct class_146519cc0 *a1);

#ifdef __cplusplus
}
#endif
