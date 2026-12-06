#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b45e70_32 s_14023e510_16
#define s_141b45ed0_32 s_14023f840_40

struct s_141b45ed0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[248];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b45ed0_0) == 336, "");
#define s_141b45e70_0 class_146707380

#define s_141b45e70_0 class_146707380
struct class_146707380;
struct s_141b45ed0_0;

uint64_t sub_141b45e70(struct s_141b45e70_0 *a1);
float sub_141b45ed0(struct s_141b45ed0_0 *a1);

#ifdef __cplusplus
}
#endif
