#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc29f0_1 s_14055b390_1
#define s_141bc29f0_32 s_140001440_34
#define s_141bc29f0_33 s_1403022e0_32

struct s_141bc29f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc29f0_0) == 44, "");
#define s_141bc29f0_34 class_146628a10

struct s_141bc29f0_0;
struct s_14055b390_1;

uint64_t sub_141bc29f0(struct s_141bc29f0_0 *a1, struct s_141bc29f0_1 *a2);

#ifdef __cplusplus
}
#endif
