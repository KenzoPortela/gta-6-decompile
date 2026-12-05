#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e57e40_32 s_140001550_32
#define s_143e57e40_33 s_140003a10_33
#define s_143e57e40_34 s_140003fc0_33
#define s_143e57e40_35 s_140003a10_33
#define s_143e57e40_36 s_140003a10_33
#define s_143e57e40_37 s_140003a10_33

struct s_143e57e40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[19];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[440];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[168];
            uint16_t f0x310_16;
            uint8_t _pad_0x312[2];
            uint32_t f0x314_32;
            uint32_t f0x318_32;
            uint32_t f0x31c_32;
            uint32_t f0x320_32;
            uint32_t f0x324_32;
            uint32_t f0x328_32;
            uint32_t f0x32c_32;
            uint32_t f0x330_32;
            uint8_t _pad_0x334[28];
            uint32_t f0x350_32;
            uint8_t _pad_0x354[716];
            uint32_t f0x620_32;
            uint8_t f0x624_8;
            uint8_t _pad_0x625[123];
            uint32_t f0x6a0_32;
            uint8_t f0x6a4_8;
            uint8_t _pad_0x6a5[75];
            uint64_t f0x6f0_64;
            uint32_t f0x6f8_32;
            uint32_t f0x6fc_32;
            uint16_t f0x700_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[848];
            uint64_t f0x350_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e57e40_0) == 1794, "");
struct s_143e57e40_1 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[19];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[440];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[168];
    uint16_t f0x310_16;
    uint8_t _pad_0x312[2];
    uint32_t f0x314_32;
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint32_t f0x320_32;
    uint32_t f0x324_32;
    uint32_t f0x328_32;
    uint32_t f0x32c_32;
    uint32_t f0x330_32;
    uint8_t _pad_0x334[28];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[712];
    uint32_t f0x620_32;
    uint8_t f0x624_8;
    uint8_t _pad_0x625[123];
    uint32_t f0x6a0_32;
    uint8_t f0x6a4_8;
    uint8_t _pad_0x6a5[75];
    uint64_t f0x6f0_64;
    uint32_t f0x6f8_32;
    uint32_t f0x6fc_32;
    uint16_t f0x700_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e57e40_1) == 1794, "");

struct s_143e57e40_0;
struct s_143e57e40_1;

struct s_143e57e40_0 *sub_143e57e40(struct s_143e57e40_0 *a1, struct s_143e57e40_1 *a2);

#ifdef __cplusplus
}
#endif
