#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e28f0_0 s_14002cd70_0
#define s_1454e28f0_32 s_140001550_32
#define s_1454e28f0_35 s_140001550_33

struct s_1454e28f0_34 {
    uint8_t _pad_0x0[1424];
    union { uint32_t f0x590_32; float f0x590_f32; };
    union { uint32_t f0x594_32; float f0x594_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e28f0_34) == 1432, "");
#define s_1454e28f0_33 class_1462e6510

struct s_14002cd70_0;

void sub_1454e28f0(struct s_1454e28f0_0 *a1);

#ifdef __cplusplus
}
#endif
