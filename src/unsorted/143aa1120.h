#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aa15f0_0 s_143aa1120_0
#define s_143aa1650_0 s_143aa1120_0
#define s_143aa1120_3 s_140827530_39

struct s_143aa1120_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[164];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[140];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[12];
            uint8_t f0x1c0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[291];
            uint32_t f0x123_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa1120_0) == 449, "");
struct s_143aa1120_32 {
    uint8_t _pad_0x0[1417];
    uint8_t f0x589_8;
    uint8_t f0x58a_8;
    uint8_t _pad_0x58b[115881];
    union { uint32_t f0x1ca34_32; float f0x1ca34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa1120_32) == 117304, "");

struct s_143aa1120_0;
struct s_140827530_39;
struct s_143aa1120_0;
struct s_143aa1120_0;

void sub_143aa1120(struct s_143aa1120_0 *a1, void *a2, void *a3, struct s_143aa1120_3 *a4, uint32_t a5);
void sub_143aa15f0(struct s_143aa15f0_0 *a1);
void sub_143aa1650(struct s_143aa1650_0 *a1);
void *sub_143aa1850(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
