#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454bb2b0_0 s_140070be0_32
#define s_1454bb2b0_33 s_140070be0_33
#define s_1454bb2b0_2 s_1400b2080_1

struct s_1454bb2b0_32 {
    uint8_t _pad_0x0[860];
    union { uint32_t f0x35c_32; float f0x35c_f32; };
    uint8_t _pad_0x360[8];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bb2b0_32) == 876, "");

struct s_140070be0_32;
struct s_1400b2080_1;

void sub_1454bb2b0(struct s_1454bb2b0_0 *a1, float a2, struct s_1454bb2b0_2 *a3);

#ifdef __cplusplus
}
#endif
