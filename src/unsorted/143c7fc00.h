#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c7fc00_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[18];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7fc00_0) == 53, "");
struct s_143c7fc00_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[18];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7fc00_1) == 53, "");

struct s_143c7fc00_0;
struct s_143c7fc00_1;

int8_t sub_143c7fc00(struct s_143c7fc00_0 *a1, struct s_143c7fc00_1 *a2);

#ifdef __cplusplus
}
#endif
