#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b37710_33 s_14174afa0_0
#define s_141b37710_1 s_140152900_33

struct s_141b37710_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b37710_32) == 48, "");
struct s_141b37940_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b37940_2) == 32, "");
#define s_141b37710_0 class_146321c50

#define s_141b37710_0 class_146321c50
struct class_146321c50;
struct s_140152900_33;
struct s_141b37940_2;

void sub_141b37710(struct s_141b37710_0 *a1, struct s_141b37710_1 *a2);
int8_t sub_141b37940(uint32_t a1, void *a2, struct s_141b37940_2 *a3);

#ifdef __cplusplus
}
#endif
