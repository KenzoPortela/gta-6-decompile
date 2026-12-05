#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bf950_2 s_14070b120_2

struct s_1453bf950_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bf950_1) == 53, "");

struct class_146636e50;
struct s_1453bf950_1;
struct s_14070b120_2;

extern const uint8_t g_1467694f4[];
extern const uint8_t g_146769514[];

__regs_t class_146636e50__vf9(struct class_146636e50 *self, struct s_1453bf950_1 *a2, struct s_1453bf950_2 *a3);

#ifdef __cplusplus
}
#endif
