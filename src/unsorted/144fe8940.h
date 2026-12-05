#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fe91c0_0 s_1412261c0_0

struct s_144fe89f0_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[12];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[12];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint8_t _pad_0x28[2];
            uint16_t f0x2a_16;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[4];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe89f0_2) == 56, "");
struct s_144fe89f0_32 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t _pad_0x36[2];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe89f0_32) == 64, "");
#define s_144fe89f0_0 class_1465f9d00

struct class_1465f9d00;
struct s_144fe89f0_2;
struct s_1412261c0_0;

void sub_144fe89f0(struct class_1465f9d00 *a1, uint32_t a2, struct s_144fe89f0_2 *a3);
void *sub_144fe91b0(struct class_1465f9d00 *a1, int32_t a2);
float sub_144fe91c0(struct s_144fe91c0_0 *a1);

#ifdef __cplusplus
}
#endif
