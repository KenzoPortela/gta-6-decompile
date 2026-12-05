#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fed20_1 s_1408f3960_2

struct s_1417fed20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fed20_0) == 16, "");

struct s_1417fed20_0;
struct s_1408f3960_2;

void sub_1417fed20(struct s_1417fed20_0 *a1, struct s_1417fed20_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
