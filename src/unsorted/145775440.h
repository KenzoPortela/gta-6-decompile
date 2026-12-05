#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145775440_32 s_1415c4490_35

struct s_145775440_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[56];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145775440_1) == 72, "");
#define s_145775440_0 class_146522510

#define s_145775440_0 class_146522510
struct class_146522510;
struct s_145775440_1;

int8_t sub_145775440(struct s_145775440_0 *a1, struct s_145775440_1 *a2);

#ifdef __cplusplus
}
#endif
