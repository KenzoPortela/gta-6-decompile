#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145414f10_32 s_140001550_32
#define s_145414f10_34 s_144f86ac0_1
#define s_145414f10_35 s_140003a10_33
#define s_145414f10_36 s_14001a900_38
#define s_145414f10_37 s_140015330_32
#define s_1454154e0_32 s_1406e8cd0_34
#define s_1454154e0_33 s_1405e4760_32
#define s_1454154e0_34 s_140001440_34
#define s_144ea8860_1 s_1407f9c00_2
#define s_1407f9c00_2 s_1400044d0_16

struct s_145414f10_33 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145414f10_33) == 106, "");

struct s_1400044d0_16;

int8_t sub_145414f10(uint32_t a1, struct s_144ea8860_1 *a2, uint8_t a3);
void *sub_1454154e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
