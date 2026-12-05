#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f6c00_0 s_1400016d0_33
#define s_1440f6fb0_0 s_1404184a0_37
#define s_1440f6fb0_32 s_1404c0030_35
#define s_1440f6c00_32 s_140006c10_32
#define s_1440f6c00_33 s_140005d90_32
#define s_1440f6c00_34 s_140014250_32
#define s_1440f6c00_36 s_1400065c0_32

struct s_1440f6c00_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f6c00_35) == 20, "");
struct s_1440f6c00_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[116];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f6c00_37) == 124, "");

struct s_1400016d0_33;
struct s_1404184a0_37;

int8_t sub_1440f6c00(struct s_1440f6c00_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_1440f6fb0(struct s_1440f6fb0_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
