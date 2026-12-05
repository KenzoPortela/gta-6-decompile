#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14493e940_34 s_1407f4f10_0
#define s_14493e940_33 s_140096f50_41
#define s_14493e940_35 s_14001de10_33
#define s_14493e940_36 s_140f6c490_2
#define s_14493e940_37 s_14001de10_33
#define s_14493e940_38 s_14029af50_1
#define s_14493e940_40 s_14001de10_33
#define s_14493e940_41 s_14039dc10_71
#define s_14493e940_42 s_14001de10_33
#define s_14493e940_43 s_14001de10_33
#define s_14493e940_44 s_14039dc10_71
#define s_14493e940_45 s_14001de10_33
#define s_14493e940_46 s_14039dc10_72
#define s_14493e940_47 s_140014250_35
#define s_14493e940_48 s_1404b09f0_33
#define s_14493e940_49 s_14001de10_33
#define s_14493e940_50 s_140f6c490_2
#define s_14493e940_51 s_140096f50_198
#define s_14493e940_52 s_14001de10_33
#define s_14493e940_53 s_14029af50_1
#define s_14493e940_54 s_140096f50_198
#define s_14493f430_2 s_140014c20_0
#define s_14493f430_32 s_14001de10_33
#define s_14493f430_33 s_14029af50_1

struct s_14493e940_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14493e940_32) == 64, "");
struct s_14493e940_39 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[64];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[8];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14493e940_39) == 280, "");
struct s_14493f430_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14493f430_1) == 15160, "");
#define s_14493e940_0 class_14669b3b0

struct class_1466998a0;
struct class_14669b3b0;
struct s_140014c20_0;

void sub_14493e940(struct class_14669b3b0 *a1, uint32_t a2);
void sub_14493f430(void *a1, struct class_1466998a0 *a2, struct s_14493f430_2 *a3);

#ifdef __cplusplus
}
#endif
