#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456dcf50_0 s_14007c4d0_32
#define s_1456dcf50_32 s_1444d2180_1

struct s_1456dcf50_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[20];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456dcf50_1) == 120, "");
#define s_1456dcf50_33 class_146414ec0

struct s_14007c4d0_32;
struct s_1456dcf50_1;

void sub_1456dcf50(struct s_1456dcf50_0 *a1, struct s_1456dcf50_1 *a2);

#ifdef __cplusplus
}
#endif
