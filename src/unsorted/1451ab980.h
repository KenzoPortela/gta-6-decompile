#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ab980_0 s_1402eac80_32

struct s_1451ab980_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[7];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ab980_2) == 48, "");

struct s_1402eac80_32;
struct s_1451ab980_2;

uint64_t sub_1451ab980(struct s_1451ab980_0 *a1, void *a2, struct s_1451ab980_2 *a3, float a4);
void sub_1451abe10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
