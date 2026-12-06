#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145775570_32 s_145775570_16
#define s_140d61400_0 s_1400016d0_33

struct s_145775570_16 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[60];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145775570_16) == 180, "");

struct s_1400016d0_33;

void sub_145775570(struct s_140d61400_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
