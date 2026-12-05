#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a26380_32 s_1400016d0_33
#define s_141a26380_33 s_140013e80_0
#define s_141a26380_0 s_1402529b0_3
#define s_141a26380_37 s_1405d44b0_0
#define s_141a26380_35 s_1400065c0_32

struct s_141a26380_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26380_34) == 20, "");
struct s_141a26380_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a26380_36) == 32, "");

struct s_1402529b0_3;

extern uint64_t g_149e48c30;

void sub_141a26380(struct s_141a26380_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
