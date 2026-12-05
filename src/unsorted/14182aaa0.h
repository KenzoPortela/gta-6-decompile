#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182aaa0_1 s_1400016d0_33
#define s_14182aaa0_37 s_1400016d0_33
#define s_14182aaa0_32 s_1402ca680_2
#define s_14182aaa0_34 s_14036a5e0_0
#define s_14182aaa0_35 s_140001440_34
#define s_14182aaa0_36 s_140068c00_35
#define s_14182aaa0_38 s_140212470_32
#define s_14182b0f0_0 s_14182aef0_0
#define s_14182aef0_32 s_140001440_34
#define s_14182b140_32 s_14016a500_39
#define s_1452da260_0 s_1400016d0_33

struct s_14182aaa0_33 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[6];
    uint8_t f0x3c2_8;
    uint8_t _pad_0x3c3[445];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[200];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182aaa0_33) == 1624, "");
struct s_14182aef0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[7320];
            uint64_t f0x1ca8_64;
            uint32_t f0x1cb0_32;
            union { uint32_t f0x1cb4_32; float f0x1cb4_f32; };
            union { uint32_t f0x1cb8_32; float f0x1cb8_f32; };
            uint32_t f0x1cbc_32;
            uint32_t f0x1cc0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7348];
            uint64_t f0x1cb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182aef0_0) == 7364, "");
#define s_14182aef0_1 class_14620c9c0
#define s_14182b1a0_0 class_146376fd0

struct class_14620c9c0;
struct s_1400016d0_33;
struct s_14182aef0_0;
struct s_14182aef0_0;
#define s_14182b1a0_0 class_146376fd0
struct class_146376fd0;
struct s_1400016d0_33;

extern uint32_t g_14a950810;

uint64_t sub_14182aeb0(uint32_t a1);
void sub_14182aec0(struct s_1452da260_0 *a1, struct class_14620c9c0 *a2);
void sub_14182aef0(struct s_14182aef0_0 *a1, struct class_14620c9c0 *a2);
uint64_t sub_14182b0d0(uint32_t a1);
int8_t sub_14182b0f0(struct s_14182b0f0_0 *a1, uint32_t a2);
int8_t sub_14182b140(uint64_t a1);
int32_t sub_14182b1a0(struct s_14182b1a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
