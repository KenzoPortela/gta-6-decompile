#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142071420_1 s_14005c700_36
#define s_142071420_32 s_14005c700_37

struct s_142071420_33 {
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[3];
    uint64_t f0x164_64;
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142071420_33) == 372, "");

struct s_14005c700_36;

int32_t sub_142071420(void *a1, struct s_142071420_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
