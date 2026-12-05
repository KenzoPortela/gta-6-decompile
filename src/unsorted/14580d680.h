#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d61400_0 s_1400016d0_33

struct s_14580d680_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[53];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580d680_1) == 82, "");

struct s_1400016d0_33;
struct s_14580d680_1;

float sub_14580d680(struct s_140d61400_0 *a1, struct s_14580d680_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
