#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14283e770_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[996];
            union { uint32_t f0x3e4_32; float f0x3e4_f32; };
            uint8_t _pad_0x3e8[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[996];
            uint64_t f0x3e4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283e770_0) == 1004, "");

struct s_14283e770_0;

double sub_14283e770(struct s_14283e770_0 *a1);

#ifdef __cplusplus
}
#endif
