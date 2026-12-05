#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a93dd0_32 s_140003ab0_36

struct s_141a93dd0_3 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a93dd0_3) == 12, "");
struct s_141a93dd0_33 {
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[16];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[67];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a93dd0_33) == 208, "");

struct s_141a93dd0_3;

void sub_141a93dd0(void *a1, void *a2, uint64_t a3, struct s_141a93dd0_3 *a4);

#ifdef __cplusplus
}
#endif
