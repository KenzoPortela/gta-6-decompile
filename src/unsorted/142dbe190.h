#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dbe190_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[7];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[20];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbe190_0) == 76, "");

struct s_142dbe190_0;

void sub_142dbe190(struct s_142dbe190_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
