#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da4380_0 s_144da42e0_32
#define s_144da4380_32 s_140034eb0_35

struct s_144da42e0_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[1076];
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
    uint16_t f0x448_16;
    uint8_t _pad_0x44a[6];
    union { uint32_t f0x450_32; float f0x450_f32; };
    uint8_t _pad_0x454[4];
    uint32_t f0x458_32;
    uint16_t f0x45c_16;
    uint8_t _pad_0x45e[2];
    uint8_t f0x460_8;
    uint8_t _pad_0x461[1];
    uint8_t f0x462_8;
    uint8_t f0x463_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da42e0_32) == 1124, "");

struct s_144da42e0_32;

void sub_144da42e0(void *a1);
int8_t sub_144da4370(uint8_t a1);
void sub_144da4380(struct s_144da4380_0 *a1);

#ifdef __cplusplus
}
#endif
