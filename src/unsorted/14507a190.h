#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14507a590_0 s_14097abc0_0
#define s_14507a590_32 s_140008a30_32
#define s_14507a590_33 s_140008a30_32
#define s_14507a590_34 s_140008a30_32
#define s_14507a590_35 s_140008a30_32

struct s_14507a250_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[28];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507a250_1) == 36, "");
struct s_14507a830_0 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[1];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507a830_0) == 90, "");
#define s_14507a250_0 class_1465f7c40

struct class_1465f7c40;
struct s_14507a250_1;
struct s_14097abc0_0;
struct s_14507a830_0;

void sub_14507a250(struct class_1465f7c40 *a1, struct s_14507a250_1 *a2);
uint128_t sub_14507a590(struct s_14507a590_0 *a1, void *a2);
__regs_t sub_14507a830(struct s_14507a830_0 *a1, void *a2, uint32_t a3);
uint128_t sub_14507a950(void *a1, uint8_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
