#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f5aa30_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5aa30_0) == 384, "");
struct s_142f5aa30_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5aa30_32) == 16, "");
struct s_142f5aa30_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5aa30_33) == 24, "");

struct class_14639a458;

void sub_142f5aa30(struct class_14639a458 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
