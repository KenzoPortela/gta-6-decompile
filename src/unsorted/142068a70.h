#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142068a70_0 s_1400016d0_33
#define s_142068a70_33 s_1401e8d30_33
#define s_142068a70_35 s_14016e410_2

struct s_142068a70_32 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[28];
    union { uint32_t f0x668_32; float f0x668_f32; };
    uint8_t _pad_0x66c[44];
    uint8_t f0x698_8;
    uint8_t _pad_0x699[15];
    union { uint32_t f0x6a8_32; float f0x6a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142068a70_32) == 1708, "");
struct s_142068a70_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142068a70_34) == 10, "");

struct s_1400016d0_33;

int8_t sub_142068a70(struct s_142068a70_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
