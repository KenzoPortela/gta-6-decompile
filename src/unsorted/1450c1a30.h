#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450c1a30_1 s_14005d3e0_0

struct s_1450c1a30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[7];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450c1a30_32) == 48, "");
#define s_1450c1a30_2 class_14659e6c0

struct s_14005d3e0_0;
#define s_1450c1a30_2 class_14659e6c0
struct class_14659e6c0;

uint64_t sub_1450c1a30(void *a1, struct s_1450c1a30_1 *a2, struct s_1450c1a30_2 *a3);

#ifdef __cplusplus
}
#endif
