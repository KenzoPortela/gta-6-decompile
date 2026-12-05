#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143157b40_32 s_140001550_32
#define s_143157b40_35 s_140003a10_33
#define s_143157b40_36 s_140003a10_33
#define s_143157b40_37 s_140003a10_33
#define s_143157b40_38 s_140003a10_33

struct s_143157b40_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[80];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[96];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[16];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[7];
            uint32_t f0x110_32;
            uint8_t f0x114_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[53];
            uint8_t f0x35_8;
            uint8_t f0x36_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143157b40_33) == 277, "");
struct s_143157b40_34 {
    uint8_t _pad_0x0[77];
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[6];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143157b40_34) == 100, "");

void sub_143157b40(void);

#ifdef __cplusplus
}
#endif
