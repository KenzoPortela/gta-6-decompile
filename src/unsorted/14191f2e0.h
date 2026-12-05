#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14191f2e0_32 s_140384900_35
#define s_14191f2e0_33 s_140384900_35
#define s_14191f4a0_33 s_140003730_35

struct s_14191f4a0_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f4a0_32) == 108, "");
#define s_14191f4a0_0 class_146726d30

struct class_146726d30;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

extern uint32_t g_14abbed4c;
extern uint32_t g_14abbed54;

int8_t sub_14191f4a0(struct class_146726d30 *a1, struct s_144f64640_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
