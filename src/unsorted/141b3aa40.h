#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b3abf0_1 s_14001b8c0_0

struct s_141b3aa40_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3aa40_0) == 68, "");

struct s_141b3aa40_0;
struct s_14001b8c0_0;

int32_t sub_141b3aa40(struct s_141b3aa40_0 *a1, void *a2, void *a3);
int32_t sub_141b3abf0(uint64_t a1, struct s_141b3abf0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
