#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d0acd0_1 s_1400016d0_33
#define s_141d0acd0_33 s_140445480_32

struct s_141d0acd0_32 {
    uint8_t _pad_0x0[1136];
    union { uint32_t f0x470_32; float f0x470_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0acd0_32) == 1140, "");
#define s_141d0acd0_0 class_1466b34f0

struct class_1466b34f0;
struct s_1400016d0_33;

int8_t sub_141d0acd0(struct class_1466b34f0 *a1, struct s_141d0acd0_1 *a2);

#ifdef __cplusplus
}
#endif
