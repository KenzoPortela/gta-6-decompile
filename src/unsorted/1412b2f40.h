#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b2f50_1 s_140001440_32
#define s_1412b2fa0_0 s_14020bbd0_32

struct s_1412b2f50_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2f50_32) == 4272, "");

struct s_140001440_32;
struct s_14020bbd0_32;

void class_1463445a0__vf132(uint64_t a1, struct s_1412b2f50_1 *a2);
__regs_t class_146342a00__vf132(uint64_t a1, struct s_1412b2f50_1 *a2);
double sub_1412b2f90(void *a1);
double sub_1412b2fa0(struct s_1412b2fa0_0 *a1);

#ifdef __cplusplus
}
#endif
