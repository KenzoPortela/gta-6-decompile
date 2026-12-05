#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133c350_1 s_140003730_35

struct s_14133c350_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[536];
            uint32_t f0x230_32;
            uint8_t _pad_0x234[4];
            uint8_t f0x238_8;
            uint8_t _pad_0x239[7];
            uint8_t f0x240_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[560];
            uint64_t f0x230_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c350_0) == 577, "");

struct s_14133c350_0;
struct s_140003730_35;

void sub_14133c350(struct s_14133c350_0 *a1, struct s_14133c350_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
