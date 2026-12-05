#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c3df10_1 {
    uint8_t _pad_0x0[1128];
    union { uint32_t f0x468_32; float f0x468_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3df10_1) == 1132, "");
struct s_144c3df10_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3df10_32) == 78, "");

struct class_1467096e0;
struct s_144c3df10_1;


#ifdef __cplusplus
}
#endif
