#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144425b40_32 s_140001440_32
#define s_144425b40_33 s_14186fe10_34

struct s_144425bc0_32 {
    uint8_t _pad_0x0[1640];
    union { uint32_t f0x668_32; float f0x668_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144425bc0_32) == 1644, "");

struct class_14659e650;
struct class_1466046d0;
struct s_14004dc20_0;

extern uint64_t g_146cf6508;

struct class_14659e650 *class_1466046d0__vf10(void);
float sub_144425bc0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
