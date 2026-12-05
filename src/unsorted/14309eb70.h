#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14309eb70_1 s_1400016d0_33

struct s_14309eb70_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309eb70_0) == 16, "");

struct s_14309eb70_0;
struct s_1400016d0_33;

void sub_14309eb70(struct s_14309eb70_0 *a1, struct s_14309eb70_1 *a2);

#ifdef __cplusplus
}
#endif
