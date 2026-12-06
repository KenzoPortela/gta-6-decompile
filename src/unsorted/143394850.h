#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143394850_0 s_1400016d0_33
#define s_143394850_33 s_140003730_35
#define s_143394850_35 s_140096f50_37
#define s_143394850_36 s_1401aded0_32
#define s_143394b70_0 s_14337eb20_0
#define s_140b6c9d0_0 s_140070be0_32

struct s_143394850_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143394850_34) == 32, "");
#define s_143394850_32 class_14653e240

struct s_140070be0_32;
struct s_1400016d0_33;
struct s_14337eb20_0;

uint64_t sub_143394850(struct s_143394850_0 *a1, uint32_t a2);
struct s_140b6c9d0_0 *sub_143394b70(struct s_143394b70_0 *a1);

#ifdef __cplusplus
}
#endif
