#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433eb5a0_35 s_140090fb0_0
#define s_1433eb5a0_0 s_1400095e0_32
#define s_1433eb5a0_33 s_1403c9200_33
#define s_1433eb5a0_34 s_14008eee0_36

struct s_1433eb5a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433eb5a0_32) == 120, "");
struct s_1433eb5a0_36 {
    uint8_t _pad_0x0[10584];
    uint8_t f0x2958_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433eb5a0_36) == 10585, "");

struct s_1400095e0_32;

extern const uint8_t g_1467577cc[];

uint64_t sub_1433eb5a0(struct s_1433eb5a0_0 *a1);

#ifdef __cplusplus
}
#endif
