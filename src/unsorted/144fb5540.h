#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb5540_0 s_1402871a0_32
#define s_144fb5690_0 s_140143bb0_42

struct s_144fb5720_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb5720_0) == 48, "");

struct s_1402871a0_32;
struct s_140143bb0_42;
struct s_144fb5720_0;

void sub_144fb5540(struct s_144fb5540_0 *a1, void *a2, float a3, float a4, uint8_t a5);
void sub_144fb5690(struct s_144fb5690_0 *a1, void *a2, uint32_t a3, uint32_t a4);
float sub_144fb5720(struct s_144fb5720_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
