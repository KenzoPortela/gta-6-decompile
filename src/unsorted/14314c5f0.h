#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314c5f0_33 s_14314c5f0_16
#define s_14314c5f0_34 s_14314c5f0_32

struct s_14314c5f0_0 {
    uint8_t _pad_0x0[2432];
    uint64_t f0x980_64;
    uint32_t f0x988_32;
    uint8_t _pad_0x98c[4];
    uint32_t f0x990_32;
    uint8_t _pad_0x994[3];
    uint8_t f0x997_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314c5f0_0) == 2456, "");
struct s_14314c5f0_16 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314c5f0_16) == 16, "");
struct s_14314c5f0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314c5f0_32) == 16, "");

struct s_14314c5f0_0;

void sub_14314c5f0(struct s_14314c5f0_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
