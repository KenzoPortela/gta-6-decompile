#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d6560_2 s_140008d40_0
#define s_1422d64b0_2 s_140005030_32
#define s_1422d64b0_32 s_140001550_32
#define s_1422d64b0_33 s_140003a10_33

struct s_1422d6560_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[3];
            uint8_t f0x2f_8;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d6560_0) == 52, "");
struct s_1422d6560_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d6560_1) == 29, "");

struct class_14619ce68;
struct s_140005030_32;
struct s_1422d6560_0;
struct s_1422d6560_1;
struct s_140008d40_0;

void sub_1422d6560(struct s_1422d6560_0 *a1, struct s_1422d6560_1 *a2, struct s_1422d6560_2 *a3);

#ifdef __cplusplus
}
#endif
