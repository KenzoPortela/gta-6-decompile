#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b60ab0_0 s_140014c20_0
#define s_145b60e90_0 s_145b60ba0_32
#define s_145b60e90_1 s_14002e160_33
#define s_145b60e90_2 s_145059d30_0

struct s_145b60ab0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint16_t f0x48_16;
            uint16_t f0x4a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b60ab0_1) == 76, "");
struct s_145b60ba0_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b60ba0_0) == 10, "");
struct s_145b60ba0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b60ba0_2) == 32, "");
struct s_145b60ba0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b60ba0_32) == 12, "");

struct s_140014c20_0;
struct s_145b60ab0_1;
struct s_145b60ba0_0;
struct s_145b60ba0_2;
struct s_145b60ba0_32;
struct s_14002e160_33;
struct s_145059d30_0;

void sub_145b60ab0(struct s_145b60ab0_0 *a1, struct s_145b60ab0_1 *a2);
void sub_145b60ba0(struct s_145b60ba0_0 *a1, uint32_t a2, struct s_145b60ba0_2 *a3);
uint64_t sub_145b60e90(struct s_145b60e90_0 *a1, struct s_145b60e90_1 *a2, struct s_145b60e90_2 *a3);

#ifdef __cplusplus
}
#endif
