#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141524390_32 s_140001550_32
#define s_141524390_33 s_140003a10_33
#define s_1415245a0_32 s_140001550_32
#define s_1415245a0_33 s_140003a10_33
#define s_1415245a0_34 s_14001a000_35
#define s_1415245a0_35 s_140003a10_33
#define s_1415245a0_36 s_140003a10_33
#define s_1415245a0_37 s_140003a10_33
#define s_1415245a0_38 s_140003a10_33
#define s_1415245a0_39 s_140003a10_33
#define s_1415245a0_40 s_1400461f0_38
#define s_1415245a0_41 s_140003a10_33
#define s_1415245a0_42 s_140003a10_33

struct s_1415245a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[28];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[27];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415245a0_0) == 104, "");

struct s_1415245a0_0;

extern uint64_t g_14876fb10;
extern uint32_t g_1492b18f4;
extern uint8_t g_1492b1900[];
extern uint8_t g_1492b6100[];
extern uint64_t g_14ab776e8;

void sub_141524390(void);
void sub_1415245a0(struct s_1415245a0_0 *a1);

#ifdef __cplusplus
}
#endif
