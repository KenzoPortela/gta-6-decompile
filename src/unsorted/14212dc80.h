#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212dc80_33 s_14001bfc0_32
#define s_14212dc80_35 s_1400bf940_16

struct s_14212dc80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212dc80_1) == 16, "");
struct s_14212dc80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[48];
            uint16_t f0x90_16;
            uint8_t _pad_0x92[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212dc80_32) == 148, "");
struct s_14212dc80_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212dc80_34) == 92, "");

struct s_14212dc80_1;

void sub_14212dc80(void *a1, struct s_14212dc80_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
