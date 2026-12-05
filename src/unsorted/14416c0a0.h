#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14416c280_32 s_14000bb80_34
#define s_14416c560_32 s_140001440_34
#define s_14416c6e0_32 s_140001440_34
#define s_14416c6e0_33 s_1402eb9d0_33
#define s_14416c880_32 s_14000b5b0_33

struct s_14416c0a0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416c0a0_32) == 101, "");
#define s_14416c560_0 class_1465ae550
#define s_14416c6e0_0 class_1465ae550
#define s_14416c880_0 class_1465ae550

struct class_1465ae550;

int32_t sub_14416c280(void *a1, uint128_t a2);
void sub_14416c560(struct class_1465ae550 *a1);
int32_t sub_14416c6e0(struct class_1465ae550 *a1, void *a2, uint128_t a3);
void sub_14416c880(struct class_1465ae550 *a1);

#ifdef __cplusplus
}
#endif
