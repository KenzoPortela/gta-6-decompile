#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bf040_3 s_14070b120_2
#define s_1453bf040_1 s_1407755c0_2

struct s_1453bf040_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bf040_32) == 16, "");
#define s_1453bf040_0 class_1466345d0

#define s_1453bf040_0 class_1466345d0
struct class_1466345d0;
struct s_1407755c0_2;
struct s_14070b120_2;
struct s_1453bf950_1;

void sub_1453bf040(struct s_1453bf040_0 *a1, struct s_1453bf040_1 *a2, struct s_1453bf950_1 *a3, struct s_1453bf040_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
