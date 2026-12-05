#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c48bd0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint8_t f0x56_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c48bd0_32) == 87, "");

struct class_146714230;


#ifdef __cplusplus
}
#endif
