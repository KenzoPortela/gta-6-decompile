#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14176b130_1 {
    uint8_t _pad_0x0[2456];
    union { uint32_t f0x998_32; float f0x998_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b130_1) == 2460, "");
#define s_14176b130_0 class_1463d6d70

struct class_1463d6d70;
struct s_14176b130_1;

int32_t sub_14176b130(struct class_1463d6d70 *a1, struct s_14176b130_1 *a2);

#ifdef __cplusplus
}
#endif
