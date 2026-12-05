#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d3fe50_3 s_140d841d0_33
#define s_145d3fe50_32 s_140d841d0_34

struct s_145d3fe50_0 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d3fe50_0) == 80, "");

struct s_145d3fe50_0;
struct s_140d841d0_33;

void sub_145d3fe50(struct s_145d3fe50_0 *a1, void *a2, void *a3, struct s_145d3fe50_3 *a4);

#ifdef __cplusplus
}
#endif
