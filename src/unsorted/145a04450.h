#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a04450_33 s_140340810_0
#define s_145a046c0_0 s_140ac4730_0
#define s_145a046c0_32 s_14371f550_32

struct s_145a04450_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[15];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a04450_32) == 96, "");

struct class_146627820;
struct class_146628160;

void sub_145a046c0(struct class_146627820 *a1, void *a2);

#ifdef __cplusplus
}
#endif
