#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420fa510_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fa510_32) == 24, "");
struct s_1420fa510_33 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fa510_33) == 272, "");

struct class_14662c150;

extern const v256_t g_14617db80;


#ifdef __cplusplus
}
#endif
