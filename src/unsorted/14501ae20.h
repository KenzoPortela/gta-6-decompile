#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501ae20_1 s_14038d090_0
#define s_14501ae20_32 s_14000b0e0_35
#define s_14501b560_0 s_14501b020_0
#define s_14501b020_32 s_1400065c0_32
#define s_14501b020_33 s_1400065c0_32
#define s_14501b690_32 s_143121050_32

struct s_14501b020_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[16];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[3];
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501b020_0) == 52, "");
struct s_14501b020_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[16];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[32];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t f0x68_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501b020_1) == 105, "");

struct s_14038d090_0;
struct s_14501b020_0;
struct s_14501b020_1;
struct s_14501b020_0;

void sub_14501ae20(void *a1, struct s_14501ae20_1 *a2);
int8_t sub_14501b020(struct s_14501b020_0 *a1, struct s_14501b020_1 *a2);
int8_t sub_14501b560(struct s_14501b560_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
int32_t sub_14501b5f0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_14501b600(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_14501b610(uint32_t a1, uint32_t a2);
int8_t sub_14501b630(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_14501b660(uint8_t a1, void *a2);
uint128_t sub_14501b690(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
