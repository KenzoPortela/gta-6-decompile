#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416ffc30_1 s_1400016d0_33
#define s_1416ffc30_2 s_1400016d0_33
#define s_1416ffc30_0 s_140e142f0_0

struct s_1416ffc30_32 {
    uint8_t _pad_0x0[2016];
    union { uint32_t f0x7e0_32; float f0x7e0_f32; };
    union { uint32_t f0x7e4_32; float f0x7e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ffc30_32) == 2024, "");

struct s_140e142f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_1416ffc30(struct s_1416ffc30_0 *a1, struct s_1416ffc30_1 *a2, struct s_1416ffc30_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
