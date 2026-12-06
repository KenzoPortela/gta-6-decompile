#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142028220_1 s_140c48c00_0
#define s_142028220_3 s_14007cb10_16
#define s_142028220_32 s_140001550_32
#define s_142028220_33 s_14000bb40_32
#define s_142028220_35 s_140003340_34
#define s_142028220_36 s_140003a10_33
#define s_142028220_37 s_141245520_35

struct s_142028220_0 {
    uint8_t _pad_0x0[16992];
    uint64_t f0x4260_64;
    uint8_t _pad_0x4268[28];
    uint32_t f0x4284_32;
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[241];
    uint8_t f0x4381_8;
    uint8_t _pad_0x4382[10];
    uint64_t f0x438c_64;
    uint8_t _pad_0x4394[28];
    uint64_t f0x43b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028220_0) == 17336, "");
struct s_142028220_2 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028220_2) == 53, "");
#define s_142028220_34 class_1462e6510

struct s_142028220_0;
struct s_140c48c00_0;
struct s_142028220_2;
struct s_14007cb10_16;

void sub_142028220(struct s_142028220_0 *a1, struct s_142028220_1 *a2, struct s_142028220_2 *a3, struct s_142028220_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
