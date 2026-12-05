#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143313de0_1 s_140003730_35
#define s_143313de0_32 s_140001440_34

struct s_143313de0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[23];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143313de0_0) == 44, "");

struct s_143313de0_0;
struct s_140003730_35;

void sub_143313de0(struct s_143313de0_0 *a1, struct s_143313de0_1 *a2);

#ifdef __cplusplus
}
#endif
