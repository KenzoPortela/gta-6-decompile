#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453fa2a0_0 s_140f32df0_33

struct s_1453fa130_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fa130_32) == 32, "");
#define s_1453fa130_1 class_1461f5e20

#define s_1453fa130_1 class_1461f5e20
struct class_1461f5e20;
struct s_140f32df0_33;

uint64_t sub_1453fa130(uint32_t a1, struct s_1453fa130_1 *a2, uint64_t a3);
int32_t sub_1453fa2a0(struct s_1453fa2a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
