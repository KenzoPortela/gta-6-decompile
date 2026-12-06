#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e72c20_33 s_143bfe9e0_34

struct s_145e72c20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e72c20_0) == 16, "");
struct s_145e72c20_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad_0x14[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint64_t f0x11_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e72c20_16) == 25, "");
struct s_145e72c20_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1];
            uint64_t f0x9_64;
            uint64_t f0x11_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e72c20_32) == 25, "");

struct s_145e72c20_0;

void sub_145e72c20(struct s_145e72c20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
