#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d0e30_34 s_140285ff0_33
#define s_1445d0e30_0 s_140045f20_0
#define s_1445d0e30_33 s_140045f20_0
#define s_1445d0e30_35 s_144593c80_34
#define s_1445d11d0_1 s_140025f40_2
#define s_1445d11d0_3 s_140089a50_32

struct s_1445d0e30_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[232];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d0e30_32) == 256, "");

struct s_140045f20_0;
struct s_140025f40_2;
struct s_140089a50_32;

int32_t sub_1445d0e30(struct s_1445d0e30_0 *a1, float a2, float a3, float a4);
void sub_1445d11d0(void *a1, struct s_1445d11d0_1 *a2, void *a3, struct s_1445d11d0_3 *a4);
float sub_1445d13f0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
