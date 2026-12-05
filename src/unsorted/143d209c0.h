#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d209c0_1 s_1408b1670_1
#define s_143d209c0_32 s_140001550_32
#define s_143d209c0_33 s_140003a10_33
#define s_143d209c0_34 s_140003fc0_33

struct s_143d209c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[256];
            uint8_t f0x110_8;
            uint8_t f0x111_8;
            uint8_t f0x112_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d209c0_0) == 275, "");

struct s_143d209c0_0;
struct s_1408b1670_1;

struct s_143d209c0_0 *sub_143d209c0(struct s_143d209c0_0 *a1, struct s_143d209c0_1 *a2);

#ifdef __cplusplus
}
#endif
