#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ae1160_0 s_140fab4d0_1
#define s_144ae1160_32 s_140001440_32
#define s_144ae1160_34 s_140001440_32
#define s_144ae1160_35 s_140090e10_37
#define s_144ae1300_0 s_1405bcc30_0
#define s_144ae1300_32 s_140002320_36

struct s_144ae1160_33 {
    uint8_t _pad_0x0[652];
    union { uint32_t f0x28c_32; float f0x28c_f32; };
    uint32_t f0x290_32;
    uint8_t _pad_0x294[8];
    union { uint32_t f0x29c_32; float f0x29c_f32; };
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ae1160_33) == 676, "");

struct class_1466d26b0;
struct s_140fab4d0_1;
struct s_1405bcc30_0;

extern uint32_t g_14a943c88;
extern uint32_t g_14a943c8c;

float sub_144ae1160(struct s_144ae1160_0 *a1, uint8_t a2);
void sub_144ae1300(struct s_144ae1300_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
