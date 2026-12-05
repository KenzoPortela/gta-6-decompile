#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a1c90_0 s_14004e970_0
#define s_1450a1c90_1 s_1400535c0_34
#define s_1450a3ae0_0 s_1450a1c90_33
#define s_1450a3ad0_0 s_140007210_32

struct s_1450a1c90_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1c90_32) == 40, "");
struct s_1450a1c90_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1c90_33) == 24, "");

struct s_14004e970_0;
struct s_1400535c0_34;
struct s_140007210_32;
struct s_1450a1c90_33;

int8_t sub_1450a1c90(struct s_1450a1c90_0 *a1, struct s_1450a1c90_1 *a2);
void *sub_1450a3ad0(struct s_1450a3ad0_0 *a1);
void sub_1450a3ae0(struct s_1450a3ae0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
