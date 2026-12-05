#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b90bb0_32 s_14006a390_1
#define s_143b90bb0_1 s_140c214e0_1

struct s_143b90bb0_2 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[536];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b90bb0_2) == 676, "");

struct s_140c214e0_1;
struct s_143b90bb0_2;

int8_t sub_143b90bb0(uint64_t a1, struct s_143b90bb0_1 *a2, struct s_143b90bb0_2 *a3);

#ifdef __cplusplus
}
#endif
