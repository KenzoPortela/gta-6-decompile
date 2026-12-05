#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cba300_32 s_140153160_32
#define s_142cba300_33 s_142274150_1
#define s_142cba5c0_0 s_140040120_33
#define s_142cba620_0 s_140040120_33
#define s_142cba680_0 s_1400095e0_32

struct s_142cba300_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[72];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2];
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[2];
    uint16_t f0x112_16;
    uint8_t _pad_0x114[108];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[2];
    uint16_t f0x1ba_16;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[2];
    uint16_t f0x1ca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cba300_0) == 460, "");

struct s_142cba300_0;
struct s_140040120_33;
struct s_140040120_33;
struct s_1400095e0_32;

void sub_142cba300(struct s_142cba300_0 *a1);
void sub_142cba5c0(struct s_142cba5c0_0 *a1);
void sub_142cba620(struct s_142cba620_0 *a1);
void sub_142cba680(struct s_142cba680_0 *a1);

#ifdef __cplusplus
}
#endif
