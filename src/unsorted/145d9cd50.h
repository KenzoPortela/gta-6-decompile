#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d9cd50_32 s_1400016d0_33
#define s_145d9cd50_35 s_1400016d0_33
#define s_145d9cd50_0 s_1401e87d0_0
#define s_145d9cd50_33 s_140014c20_0
#define s_145d9cd50_34 s_140aa9ea0_32
#define s_145d9cd50_37 s_140003340_34
#define s_145d9cd50_38 s_140df3820_33
#define s_145d9cd50_39 s_140072420_39

struct s_145d9cd50_36 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[128];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[28];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[28];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[584];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d9cd50_36) == 849, "");

struct class_146523ca0;

void sub_145d9cd50(struct class_146523ca0 *a1);

#ifdef __cplusplus
}
#endif
