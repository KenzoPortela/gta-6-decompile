#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd2ac0_33 s_1400016d0_33

struct s_142fd2ac0_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[10320];
    uint8_t f0x2880_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd2ac0_1) == 10369, "");
struct s_142fd2ac0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd2ac0_32) == 36, "");

struct class_1463b0ae0;
struct s_142fd2ac0_1;


#ifdef __cplusplus
}
#endif
