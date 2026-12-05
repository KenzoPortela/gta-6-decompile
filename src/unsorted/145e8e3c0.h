#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8e3c0_0 s_1412eab00_33

struct s_145e8e3c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[36];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8e3c0_32) == 80, "");

struct class_1466e07f0;

extern uint32_t g_14a954d84;
extern uint32_t g_14a954d98;

float sub_145e8e3c0(struct class_1466e07f0 *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
