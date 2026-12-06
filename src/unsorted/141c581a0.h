#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c581a0_32 s_140001550_32
#define s_141c581a0_33 s_140003a10_33
#define s_141c581a0_34 s_14011f7a0_16
#define s_141c581a0_35 s_140003a10_33
#define s_141c581a0_36 s_140003a10_33

struct s_141c581a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
            uint8_t f0x56_8;
            uint8_t f0x57_8;
            uint8_t _pad_0x58[24];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint64_t f0xa0_64;
            uint16_t f0xa8_16;
            uint16_t f0xaa_16;
            uint8_t _pad_0xac[20];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[64];
            uint64_t f0x10c_64;
            uint8_t _pad_0x114[12];
            uint64_t f0x120_64;
            uint8_t f0x128_8;
            uint8_t _pad_0x129[1];
            uint32_t f0x12a_32;
            uint16_t f0x12e_16;
            uint8_t _pad_0x130[1];
            uint8_t f0x131_8;
            uint8_t f0x132_8;
            uint8_t f0x133_8;
            uint8_t f0x134_8;
            uint8_t f0x135_8;
            uint8_t f0x136_8;
            uint8_t _pad_0x137[1];
            uint8_t f0x138_8;
            uint8_t f0x139_8;
            uint8_t _pad_0x13a[2];
            uint32_t f0x13c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
            uint8_t _pad1_0xac[101];
            uint64_t f0x111_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c581a0_0) == 320, "");

struct s_141c581a0_0;

extern uint8_t g_1476458c0[];
extern uint64_t g_1476458e0;
extern uint64_t g_1476458e8;
extern uint64_t g_1476458f0;
extern uint8_t g_1476458f8[];
extern uint8_t g_147645910[];
extern uint8_t g_147645930[];
extern uint8_t g_147645938[];
extern uint8_t g_147645958[];
extern uint8_t g_147645964[];
extern uint8_t g_147645984[];
extern uint8_t g_147645988[];
extern uint8_t g_14764598c[];
extern uint8_t g_1476459cc[];
extern uint8_t g_1476459d1[];
extern uint8_t g_1476459e0[];
extern uint8_t g_1476459e8[];
extern uint8_t g_1476459ea[];
extern uint8_t g_1476459ee[];
extern uint8_t g_1476459f0[];
extern uint32_t g_1476462c0;

uint64_t sub_141c581a0(struct s_141c581a0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
