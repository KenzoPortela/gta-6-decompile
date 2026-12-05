#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1f700_0 s_140817c70_0
#define s_141a1f700_32 s_140019090_34
#define s_141a1f700_33 s_1400189b0_35

struct s_141a1f610_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[68];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1f610_0) == 204, "");
struct s_141a1f610_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1f610_1) == 24, "");
struct s_141a1f700_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1f700_34) == 32, "");

struct s_141a1f610_0;
struct s_141a1f610_1;
struct s_140817c70_0;

float sub_141a1f610(struct s_141a1f610_0 *a1, struct s_141a1f610_1 *a2);
void sub_141a1f700(struct s_141a1f700_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
