#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e13da0_1 s_1400016d0_33
#define s_145e13da0_2 s_1400028d0_0
#define s_145e13da0_0 s_140196350_32
#define s_145e13da0_32 s_140002b30_32

struct s_145e13da0_33 {
    uint8_t _pad_0x0[7768];
    union { uint32_t f0x1e58_32; float f0x1e58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e13da0_33) == 7772, "");

struct s_140196350_32;
struct s_1400016d0_33;
struct s_1400028d0_0;

void sub_145e13da0(struct s_145e13da0_0 *a1, struct s_145e13da0_1 *a2, struct s_145e13da0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
