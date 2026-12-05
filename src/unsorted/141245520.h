#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141245520_1 s_140c48c00_0
#define s_141245520_32 s_140001550_32
#define s_141245520_33 s_14000bb40_32
#define s_141245520_34 s_140003a10_33
#define s_141245520_36 s_14007cb10_32

struct s_141245520_0 {
    uint8_t _pad_0x0[16992];
    uint64_t f0x4260_64;
    uint8_t _pad_0x4268[24];
    uint32_t f0x4280_32;
    uint8_t _pad_0x4284[4];
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[241];
    uint8_t f0x4381_8;
    uint8_t _pad_0x4382[10];
    uint64_t f0x438c_64;
    uint8_t _pad_0x4394[28];
    uint64_t f0x43b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245520_0) == 17336, "");
struct s_141245520_2 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[5];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245520_2) == 54, "");
struct s_141245520_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245520_35) == 26, "");

struct s_141245520_0;
struct s_140c48c00_0;
struct s_141245520_2;

void sub_141245520(struct s_141245520_0 *a1, struct s_141245520_1 *a2, struct s_141245520_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
