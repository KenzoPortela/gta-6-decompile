#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143220260_1 {
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    uint8_t _pad_0x260[24];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[76];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143220260_1) == 716, "");
struct s_143220260_32 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143220260_32) == 72, "");

struct class_1463d9490;
struct s_143220260_1;


#ifdef __cplusplus
}
#endif
