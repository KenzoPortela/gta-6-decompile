#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df8300_33 s_1407c6060_34
#define s_143df8300_32 s_14082fee0_0

struct s_143df8300_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[19];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[8];
            union { uint64_t f0x8_64; double f0x8_f64; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df8300_1) == 48, "");

struct s_143df8300_1;

int32_t sub_143df8300(void *a1, struct s_143df8300_1 *a2);

#ifdef __cplusplus
}
#endif
