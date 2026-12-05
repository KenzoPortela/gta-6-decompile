#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd0be0_1 s_14003aff0_32
#define s_142fd0be0_32 s_140001440_34
#define s_142fd0be0_33 s_140001440_34

struct s_142fd0be0_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd0be0_2) == 44, "");

struct class_1463b4220;
struct s_14003aff0_32;
struct s_142fd0be0_2;

void *sub_142fd0e30(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
