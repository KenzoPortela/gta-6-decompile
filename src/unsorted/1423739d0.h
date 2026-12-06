#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423739d0_0 s_140a27e50_0
#define s_1423739d0_16 s_140a927f0_32
#define s_1423739d0_32 s_140a927f0_32

struct s_1423739d0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423739d0_1) == 24, "");

struct s_140a27e50_0;
struct s_1423739d0_1;

void sub_1423739d0(struct s_1423739d0_0 *a1, struct s_1423739d0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
