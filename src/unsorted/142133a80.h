#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142133a80_1 s_1400016d0_33
#define s_142133a80_32 s_1406492d0_0
#define s_142133a80_33 s_140088aa0_34
#define s_142133a80_34 s_140088aa0_34
#define s_142133a80_37 s_140006c10_32

struct s_142133a80_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[5];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133a80_35) == 10, "");
struct s_142133a80_36 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[14];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133a80_36) == 28, "");
#define s_142133a80_0 class_1466a92e0

struct class_1466a92e0;
struct s_1400016d0_33;

void sub_142133a80(struct class_1466a92e0 *a1, struct s_142133a80_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
