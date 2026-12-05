#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429663a0_0 s_1400016d0_33
#define s_1429663a0_33 s_14016a500_39
#define s_1429663a0_34 s_140082520_32
#define s_1429663a0_35 s_140001440_34

struct s_1429663a0_32 {
    uint8_t _pad_0x0[3248];
    uint32_t f0xcb0_32;
    union { uint32_t f0xcb4_32; float f0xcb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429663a0_32) == 3256, "");
struct s_1429663a0_36 {
    uint8_t _pad_0x0[3252];
    union { uint32_t f0xcb4_32; float f0xcb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429663a0_36) == 3256, "");

struct s_1400016d0_33;

int32_t sub_1429663a0(struct s_1429663a0_0 *a1);

#ifdef __cplusplus
}
#endif
