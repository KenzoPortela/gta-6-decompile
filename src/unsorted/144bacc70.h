#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bacc70_0 s_140a357c0_0

struct s_144bacc70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bacc70_1) == 16, "");
struct s_144bacc70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bacc70_32) == 68, "");

struct s_140a357c0_0;
struct s_144bacc70_1;

void sub_144bacc70(struct s_144bacc70_0 *a1, struct s_144bacc70_1 *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
