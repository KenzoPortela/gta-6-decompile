#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f49a0_0 s_140107cf0_0
#define s_1458f4890_0 s_141c0bb70_0

struct s_1458f49c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[14];
            uint16_t f0x22_16;
            uint8_t _pad1_0x24[14];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[14];
            uint16_t f0x42_16;
            uint8_t _pad1_0x44[14];
            uint16_t f0x52_16;
            uint8_t _pad1_0x54[14];
            uint16_t f0x62_16;
            uint8_t _pad1_0x64[14];
            uint16_t f0x72_16;
            uint8_t _pad1_0x74[14];
            uint16_t f0x82_16;
            uint8_t _pad1_0x84[14];
            uint16_t f0x92_16;
            uint8_t _pad1_0x94[14];
            uint16_t f0xa2_16;
            uint8_t _pad1_0xa4[14];
            uint16_t f0xb2_16;
            uint8_t _pad1_0xb4[14];
            uint16_t f0xc2_16;
            uint8_t _pad1_0xc4[14];
            uint16_t f0xd2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f49c0_0) == 212, "");

struct s_141c0bb70_0;
struct s_140107cf0_0;
struct s_1458f49c0_0;

void sub_1458f46e0(uint64_t a1);
void sub_1458f4880(uint64_t a1, uint16_t a2);
void sub_1458f4890(struct s_1458f4890_0 *a1, void *a2);
void sub_1458f48f0(uint64_t a1, uint16_t a2);
int8_t sub_1458f4940(void *a1, void *a2, uint64_t a3);
void sub_1458f49a0(struct s_1458f49a0_0 *a1);
void sub_1458f49c0(struct s_1458f49c0_0 *a1);
void *sub_1458f4b70(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
