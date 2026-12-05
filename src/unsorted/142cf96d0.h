#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cf9720_32 s_14000bb80_33
#define s_142cf9720_33 s_140040480_32
#define s_142cf97a0_32 s_14000bb80_33
#define s_142cf97a0_33 s_14003aff0_32

struct s_142cf96d0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[756];
    union { uint32_t f0x354_32; float f0x354_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf96d0_0) == 856, "");

struct s_142cf96d0_0;

void sub_142cf96d0(struct s_142cf96d0_0 *a1);
float sub_142cf9720(void *a1);
float sub_142cf97a0(void *a1);

#ifdef __cplusplus
}
#endif
