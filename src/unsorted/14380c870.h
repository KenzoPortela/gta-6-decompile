#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380c870_32 s_140047ce0_0

struct s_14380c870_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380c870_0) == 17, "");
#define s_14380c870_33 class_146544f20

struct s_14380c870_0;

uint64_t sub_14380c870(struct s_14380c870_0 *a1);

#ifdef __cplusplus
}
#endif
