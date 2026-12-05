#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420cd90_1 s_14031ef90_34
#define s_14420cd90_0 s_140831490_32
#define s_14420cd90_32 s_140847270_0
#define s_14420cd90_34 s_140b08480_0
#define s_14420cd90_36 s_142aa9420_33
#define s_14420cd90_37 s_143ce3250_32
#define s_14420cd90_38 s_1407fc240_32

struct s_14420cd90_33 {
    uint8_t _pad_0x0[2604];
    union { uint32_t f0xa2c_32; float f0xa2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420cd90_33) == 2608, "");
struct s_14420cd90_35 {
    uint8_t _pad_0x0[2608];
    union { uint32_t f0xa30_32; float f0xa30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420cd90_35) == 2612, "");

struct s_140831490_32;
struct s_14031ef90_34;

void sub_14420cd90(struct s_14420cd90_0 *a1, struct s_14420cd90_1 *a2);

#ifdef __cplusplus
}
#endif
