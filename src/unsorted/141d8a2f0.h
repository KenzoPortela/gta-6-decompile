#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d8a2f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint8_t _pad_0x18[20];
            uint16_t f0x2c_16;
            uint16_t f0x2e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8a2f0_0) == 48, "");
struct s_141d8a2f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8a2f0_1) == 24, "");

struct s_141d8a2f0_0;
struct s_141d8a2f0_1;

void sub_141d8a2f0(struct s_141d8a2f0_0 *a1, struct s_141d8a2f0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
