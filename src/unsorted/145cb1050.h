#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cb1050_0 s_140141730_0

struct s_145cb1050_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[131];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[6];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb1050_16) == 188, "");
struct s_145cb1050_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[131];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[6];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb1050_32) == 188, "");

struct class_146567010;
struct s_145cb1050_16;

struct s_145cb1050_16 *sub_145cb1050(struct class_146567010 *a1);

#ifdef __cplusplus
}
#endif
