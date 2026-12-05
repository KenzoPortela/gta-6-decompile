#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558fa50_0 s_141064960_0

struct s_14558fa50_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558fa50_1) == 16, "");
struct s_14558fa50_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[48];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558fa50_32) == 80, "");

struct s_141064960_0;
struct s_14558fa50_1;

void sub_14558fa50(struct s_14558fa50_0 *a1, struct s_14558fa50_1 *a2);

#ifdef __cplusplus
}
#endif
