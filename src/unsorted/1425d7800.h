#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d7800_32 s_140051bc0_32

struct s_1425d7800_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[240];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[32];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[16];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7800_0) == 416, "");

struct class_1463dd810;
struct s_1425d7800_0;

struct s_1425d7800_0 *sub_1425d7800(struct s_1425d7800_0 *a1, struct class_1463dd810 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
