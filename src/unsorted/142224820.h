#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142224820_0 s_14023da70_0
#define s_142224820_32 s_1402443d0_33
#define s_142224820_33 s_14024c460_32
#define s_142224820_34 s_141f67f30_2
#define s_142224820_37 s_140096f50_41

struct s_142224820_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142224820_35) == 16, "");
struct s_142224820_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142224820_36) == 64, "");

struct class_1462fe9e8;
struct s_14023da70_0;

void sub_142224820(struct s_142224820_0 *a1, struct class_1462fe9e8 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
