#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364c730_33 s_1402d9960_2

struct s_14364c730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364c730_0) == 16, "");
struct s_14364c730_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364c730_1) == 24, "");
struct s_14364c730_32 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364c730_32) == 444, "");

struct s_14364c730_0;
struct s_14364c730_1;

int8_t sub_14364c730(struct s_14364c730_0 *a1, struct s_14364c730_1 *a2);

#ifdef __cplusplus
}
#endif
