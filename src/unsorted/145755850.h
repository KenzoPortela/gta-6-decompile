#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145755850_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145755850_32) == 56, "");
struct s_145755850_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[202];
            uint16_t f0xca_16;
            uint8_t _pad1_0xcc[2];
            uint16_t f0xce_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145755850_33) == 208, "");

#define s_144efb860_0 class_146696f80
struct class_146696f80;

void sub_145755850(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
