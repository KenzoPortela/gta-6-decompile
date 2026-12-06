#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186ea70_16 s_14001c6c0_32

struct s_14186ea70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ea70_0) == 92, "");
#define s_14186eaa0_0 class_1465bcc70

struct class_1465bcc70;
struct s_14186ea70_0;
struct s_14001c6c0_32;

struct s_14186ea70_16 *sub_14186ea70(struct s_14186ea70_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
