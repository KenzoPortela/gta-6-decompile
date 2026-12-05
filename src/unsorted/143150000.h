#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143150000_1 s_140242850_1

struct s_143150000_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[1];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150000_32) == 270, "");
struct s_143150000_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[1];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143150000_33) == 270, "");

struct class_14671a580;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif
