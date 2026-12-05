#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d66380_1 s_140040120_33

struct s_141d66380_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[504];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66380_0) == 521, "");
struct s_141d66380_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66380_32) == 65, "");
struct s_141d66380_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d66380_33) == 65, "");

struct s_141d66380_0;
struct s_140040120_33;

void sub_141d66380(struct s_141d66380_0 *a1, struct s_141d66380_1 *a2);

#ifdef __cplusplus
}
#endif
