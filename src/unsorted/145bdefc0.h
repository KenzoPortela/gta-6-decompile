#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bdefc0_0 s_143dfa3f0_32
#define s_145bdefc0_33 s_14005bce0_43

struct s_145bdefc0_1 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bdefc0_1) == 336, "");
struct s_145bdefc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bdefc0_32) == 20, "");
struct s_145bdefc0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[20];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[9];
            uint16_t f0x76_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bdefc0_34) == 120, "");
struct s_145bdefc0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bdefc0_35) == 16, "");

struct s_143dfa3f0_32;
struct s_145bdefc0_1;

void sub_145bdefc0(struct s_145bdefc0_0 *a1, struct s_145bdefc0_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
