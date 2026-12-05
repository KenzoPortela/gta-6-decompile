#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143735b00_32 s_1400016d0_33
#define s_143735b00_35 s_1400016d0_33
#define s_143735b00_33 s_140003340_34
#define s_143735b00_34 s_1400704c0_33
#define s_143735b00_36 s_140040580_33

struct s_143735b00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143735b00_0) == 46, "");
struct s_143735b00_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143735b00_1) == 88, "");

struct s_143735b00_0;
struct s_143735b00_1;

int32_t sub_143735b00(struct s_143735b00_0 *a1, struct s_143735b00_1 *a2);

#ifdef __cplusplus
}
#endif
