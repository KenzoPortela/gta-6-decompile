#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143762c00_40 s_1400598b0_0
#define s_143766090_33 s_1400598b0_0
#define s_143762c00_35 s_1410c2ea0_0
#define s_143762950_1 s_1400f9670_36
#define s_1437629e0_1 s_1400f9670_36
#define s_143762c00_32 s_140001550_32
#define s_143762c00_34 s_143762c00_33
#define s_143762c00_36 s_141f719c0_33
#define s_143762c00_37 s_1400682f0_33
#define s_143762c00_38 s_14076b190_32
#define s_143762c00_39 s_14076b190_32
#define s_143762c00_41 s_140003fc0_33
#define s_143762c00_43 s_140003a10_33
#define s_143762c00_44 s_140003a10_33
#define s_143762c00_45 s_140003a10_33
#define s_143762c00_46 s_140003a10_33
#define s_143766090_32 s_14080e220_1
#define s_143767ea0_0 s_140003fc0_0
#define s_143768030_0 s_1437620f0_1

struct s_143762c00_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143762c00_33) == 88, "");
struct s_143762c00_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[56];
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143762c00_42) == 232, "");
struct s_143766090_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[8];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint8_t _pad_0x178[2];
            uint16_t f0x17a_16;
            uint8_t _pad_0x17c[4];
            uint32_t f0x180_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[14];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[14];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[14];
            uint16_t f0x3a_16;
            uint8_t _pad1_0x3c[14];
            uint16_t f0x4a_16;
            uint8_t _pad1_0x4c[14];
            uint16_t f0x5a_16;
            uint8_t _pad1_0x5c[14];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143766090_0) == 388, "");

struct s_1400f9670_36;
struct s_1400f9670_36;
struct s_143766090_0;
struct s_140003fc0_0;
struct s_1437620f0_1;

extern uint16_t g_14a0316a2;
extern uint64_t g_14a0316a8;
extern uint16_t g_14a0316b0;
extern uint16_t g_14a0316b2;
extern uint64_t g_14a0316b8;
extern uint16_t g_14a0316c0;
extern uint16_t g_14a0316c2;
extern uint16_t g_14a0316d2;
extern uint16_t g_14a0316e2;
extern uint16_t g_14a031702;

int8_t sub_143762950(uint64_t a1, struct s_143762950_1 *a2);
void sub_1437629e0(uint64_t a1, struct s_1437629e0_1 *a2);
void sub_143762a20(void *a1);
void sub_143762c00(uint64_t a1);
void sub_143766090(struct s_143766090_0 *a1);
void sub_143767ea0(struct s_143767ea0_0 *a1);
void sub_143768030(struct s_143768030_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
