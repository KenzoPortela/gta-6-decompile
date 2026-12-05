#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414c4470_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[48];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[784];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[36];
            uint32_t f0x388_32;
            uint8_t _pad_0x38c[144];
            uint32_t f0x41c_32;
            uint64_t f0x420_64;
            uint32_t f0x428_32;
            uint32_t f0x42c_32;
            uint64_t f0x430_64;
            uint32_t f0x438_32;
            uint32_t f0x43c_32;
            uint64_t f0x440_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[904];
            uint64_t f0x388_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4470_0) == 1096, "");
struct s_1414c4470_32 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c4470_32) == 144, "");

struct s_1414c4470_0;

void sub_1414c4470(struct s_1414c4470_0 *a1);

#ifdef __cplusplus
}
#endif
