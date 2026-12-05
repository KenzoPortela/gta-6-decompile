#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141245a30_3 s_140005030_32
#define s_141245c80_0 s_141245a30_33

struct s_141245a30_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245a30_32) == 26, "");
struct s_141245a30_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[56];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245a30_33) == 80, "");

struct s_140005030_32;
struct s_141245a30_33;

int32_t sub_141245890(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10);
int8_t sub_141245a30(void *a1, void *a2, uint32_t a3, struct s_141245a30_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
float sub_141245c80(struct s_141245c80_0 *a1, uint128_t a2);
float sub_141245d00(void *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
