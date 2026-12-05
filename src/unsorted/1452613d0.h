#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452613d0_2 s_1400947e0_0

struct s_1452613d0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452613d0_32) == 56, "");

struct class_14641a930;
struct s_1400947e0_0;

extern uint8_t g_148766108[];
extern uint64_t g_148766110;

int8_t class_14641a930__vf0(struct class_14641a930 *self, void *a2, struct s_1452613d0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
