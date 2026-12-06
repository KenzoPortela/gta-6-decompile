#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b2cb0_39 s_14002dec0_33
#define s_1412b2cb0_0 s_14005c400_0
#define s_1412b2cb0_35 s_1402ec6e0_33
#define s_1412b2cb0_36 s_1402ec6e0_34
#define s_1412b2cb0_1 s_140081150_36
#define s_1412b2cb0_33 s_1400715f0_33
#define s_1412b2cb0_34 s_1400715f0_33
#define s_1412b2cb0_38 s_1400715f0_33

struct s_1412b2cb0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2cb0_32) == 84, "");
struct s_1412b2cb0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b2cb0_37) == 84, "");

struct class_146678c90;
struct s_14005c400_0;
struct s_140081150_36;

int32_t sub_1412b2cb0(struct s_1412b2cb0_0 *a1, struct s_1412b2cb0_1 *a2);

#ifdef __cplusplus
}
#endif
