#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144992840_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[120];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[1];
            uint32_t f0xc5_32;
            uint8_t _pad_0xc9[19];
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[8];
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992840_0) == 240, "");

struct s_144992840_0;

struct s_144992840_0 *sub_144992840(struct s_144992840_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
