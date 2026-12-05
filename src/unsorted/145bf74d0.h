#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf7be0_32 s_14012d550_32
#define s_145bf76a0_0 s_1412eab00_33
#define s_145bf77e0_0 s_1412eab00_33
#define s_145bf7850_0 s_1412eab00_33
#define s_145bf7920_0 s_1412eab00_33
#define s_145bf7990_0 s_1412eab00_33
#define s_145bf7a60_0 s_1412eab00_33
#define s_145bf7be0_0 s_1412eab00_33
#define s_145bf81d0_0 s_1412eab00_33
#define s_145bf7850_32 s_140014c20_0
#define s_145bf7920_32 s_140014c20_0
#define s_145bf7a60_32 s_140057810_32
#define s_141df2db0_1 s_1400016d0_33

struct s_145bf81d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[77];
            uint8_t f0x4d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf81d0_32) == 80, "");
#define s_145bf81d0_33 class_146699e40
#define s_145bf81d0_34 class_146699e40
#define s_145bf7620_0 class_1466e07f0
#define s_145bf77a0_0 class_1466e07f0

struct class_1466e07f0;
struct s_1400016d0_33;
struct s_1412eab00_33;

extern const uint8_t g_146771408[];
extern uint8_t g_14a954ddc;

void sub_145bf7620(struct class_1466e07f0 *a1);
void *sub_145bf76a0(struct class_1466e07f0 *a1);
void sub_145bf76f0(struct class_1466e07f0 *a1, struct s_141df2db0_1 *a2);
void sub_145bf7790(struct class_1466e07f0 *a1);
int32_t sub_145bf77a0(struct class_1466e07f0 *a1);
int8_t sub_145bf77e0(struct class_1466e07f0 *a1);
int32_t sub_145bf7850(struct class_1466e07f0 *a1, uint8_t a2);
int32_t sub_145bf7920(struct s_145bf7920_0 *a1);
void sub_145bf7990(struct class_1466e07f0 *a1, uint32_t a2);
void sub_145bf7a60(struct class_1466e07f0 *a1);
void sub_145bf7bb0(struct class_1466e07f0 *a1);
uint64_t sub_145bf7be0(struct class_1466e07f0 *a1, uint64_t a2, uint64_t a3);
void sub_145bf81d0(struct class_1466e07f0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
