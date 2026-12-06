#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416cf400_0 s_140188290_32
#define s_1416cf640_0 s_140188290_32
#define s_1416cf710_0 s_140188290_32
#define s_1416cf7c0_0 s_140188290_32
#define s_1416cf400_32 s_140001440_32
#define s_1416cf400_33 s_140001440_32
#define s_1416cf640_33 s_1400668b0_32
#define s_1416cf710_32 s_1400bf940_16
#define s_1416cf710_33 s_140001440_34
#define s_1416cf7c0_32 s_140001440_34
#define s_1408b19b0_0 s_1402249b0_0

struct s_1416cf640_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[10];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[2];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t _pad_0x56[178];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[140];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf640_32) == 416, "");
struct s_1416cf780_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf780_32) == 56, "");
struct s_1416cf7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[88];
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[2];
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[12];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t _pad_0x150[64];
            union { uint32_t f0x190_32; float f0x190_f32; };
            uint32_t f0x194_32;
            uint8_t f0x198_8;
            uint8_t _pad_0x199[7];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint16_t f0x1a8_16;
            uint16_t f0x1aa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint16_t f0x90_16;
            uint8_t _pad1_0x92[278];
            uint32_t f0x1a8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf7b0_0) == 428, "");

struct s_1402249b0_0;
struct s_140188290_32;
struct s_140188290_32;
struct s_140188290_32;
struct s_1416cf7b0_0;
struct s_140188290_32;

extern uint8_t g_147bc8090[];
extern uint8_t g_147bc809c;
extern uint8_t g_147bc80a0[];
extern uint8_t g_147bc80ac;
extern uint8_t g_147bc80b0[];
extern uint8_t g_147bc80bc;
extern uint8_t g_147bc80c0[];
extern uint8_t g_147bc80cc;

void sub_1416cf400(struct s_1416cf400_0 *a1);
int8_t sub_1416cf640(struct s_1416cf640_0 *a1);
void *sub_1416cf710(struct s_1416cf710_0 *a1);
int32_t sub_1416cf780(struct s_1408b19b0_0 *a1, int32_t a2);
int32_t sub_1416cf7b0(struct s_1416cf7b0_0 *a1);
float sub_1416cf7c0(struct s_1416cf7c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
