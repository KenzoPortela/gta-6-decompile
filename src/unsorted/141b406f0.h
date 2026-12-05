#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b406f0_1 s_1414a3c10_33
#define s_141b406f0_3 s_1400044d0_32
#define s_141b406f0_33 s_1400044d0_32

struct s_141b406f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[39];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b406f0_32) == 52, "");

struct s_1414a3c10_33;
struct s_1400044d0_32;

int8_t sub_141b406f0(void *a1, struct s_141b406f0_1 *a2, void *a3, struct s_141b406f0_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23);

#ifdef __cplusplus
}
#endif
