#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b36e0_35 s_140004430_0
#define s_1413b3b10_37 s_140004430_0
#define s_1413b36e0_42 s_140006660_38
#define s_1413b36e0_0 s_14036b6e0_35
#define s_1413b36e0_32 s_140001550_32
#define s_1413b36e0_33 s_140003a10_33
#define s_1413b36e0_34 s_1400313f0_36
#define s_1413b36e0_36 s_140003a10_33
#define s_1413b36e0_37 s_140003a10_33
#define s_1413b36e0_38 s_140003a10_33
#define s_1413b36e0_39 s_140003a10_33
#define s_1413b36e0_40 s_140003a10_33
#define s_1413b36e0_41 s_140003a10_33
#define s_1413b36e0_43 s_140003a10_33
#define s_1413b3b10_32 s_140001550_32
#define s_1413b3b10_33 s_140102430_32
#define s_1413b3b10_34 s_140003a10_33
#define s_1413b3b10_35 s_140003a10_33
#define s_1413b3b10_36 s_1400313f0_36
#define s_1413b3b10_38 s_140003a10_33
#define s_1413b3b10_39 s_140003a10_33
#define s_1413b3b10_40 s_140003a10_33
#define s_1413b3b10_41 s_140003a10_33
#define s_1413b3b10_42 s_140003a10_33

struct s_1413b3b10_43 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3b10_43) == 72, "");

struct s_14036b6e0_35;

extern uint16_t g_14ab560c2;
extern uint16_t g_14ab560c6;
extern uint32_t g_14ab56380;

void sub_1413b36e0(struct s_1413b36e0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5);
void sub_1413b3b10(int16_t a1, int16_t a2, int16_t a3, int16_t a4);

#ifdef __cplusplus
}
#endif
