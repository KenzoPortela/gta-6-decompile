#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a7e60_0 s_141992b00_0

struct s_1419a7e60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7e60_32) == 61, "");
struct s_1419a7e60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7e60_33) == 24, "");
struct s_1419a7e60_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[40];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7e60_34) == 56, "");
struct s_1419a7e60_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7e60_35) == 24, "");
struct s_1419a7e60_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7e60_36) == 24, "");

struct s_141992b00_0;

void sub_1419a7e60(struct s_1419a7e60_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
