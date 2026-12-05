#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e67e0_35 s_1419e67e0_33
#define s_1419e67e0_36 s_140001440_32

struct s_1419e67e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint64_t f0xd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e67e0_0) == 40, "");
struct s_1419e67e0_32 {
    uint8_t _pad_0x0[8144];
    uint64_t f0x1fd0_64;
    uint8_t _pad_0x1fd8[1704];
    uint64_t f0x2680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e67e0_32) == 9864, "");
struct s_1419e67e0_33 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e67e0_33) == 108, "");
struct s_1419e67e0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e67e0_34) == 96, "");

struct s_1419e67e0_0;

void sub_1419e67e0(struct s_1419e67e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
