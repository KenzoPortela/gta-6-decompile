#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1db30_32 s_14005feb0_0
#define s_144c1db30_33 s_140014c20_0

struct s_144c1db30_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1db30_0) == 90, "");

struct s_144c1db30_0;

void sub_144c1dad0(void *a1, float a2, uint32_t a3, void *a4, uint8_t a5);
void sub_144c1db30(struct s_144c1db30_0 *a1);

#ifdef __cplusplus
}
#endif
