#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e21c0_0 s_140fc1290_0
#define s_1454e21c0_33 s_140004220_32

struct s_1454e21c0_32 {
    uint8_t _pad_0x0[1748];
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
    union { uint32_t f0x6d8_32; float f0x6d8_f32; };
    uint8_t _pad_0x6dc[58];
    uint8_t f0x716_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e21c0_32) == 1815, "");

struct s_140fc1290_0;

void sub_1454e21c0(struct s_1454e21c0_0 *a1);

#ifdef __cplusplus
}
#endif
