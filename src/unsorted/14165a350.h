#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14165a350_32 s_14016d0c0_32
#define s_14165a350_33 s_14016d2d0_32
#define s_14165c100_32 s_14016d2d0_32
#define s_14165a350_35 s_1401714e0_35
#define s_14165a350_37 s_14165a350_36
#define s_14165a350_38 s_140003730_35
#define s_14165a350_39 s_140003730_35

struct s_14165a350_2 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[256];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a350_2) == 688, "");
struct s_14165a350_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[44];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a350_36) == 108, "");
#define s_14165a350_34 class_146699e40
#define s_14165a350_0 class_146721410
#define s_14165c100_0 class_146721410

struct class_146721410;
struct s_14165a350_2;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

void sub_14165a350(struct class_146721410 *a1, struct s_144f64640_0 *a2, struct s_14165a350_2 *a3);
void sub_14165c100(struct class_146721410 *a1, struct s_144f64640_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
