#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145980020_33 s_1400016d0_33
#define s_145980020_1 s_140086830_45
#define s_145980020_34 s_140055dd0_32

struct s_145980020_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145980020_32) == 68, "");

struct class_1466e2430;
struct s_140086830_45;


#ifdef __cplusplus
}
#endif
