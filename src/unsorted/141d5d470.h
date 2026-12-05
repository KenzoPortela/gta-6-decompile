#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d5d470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[664];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d470_0) == 689, "");
struct s_141d5d470_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d470_32) == 1096, "");
struct s_141d5d470_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d470_33) == 2208, "");

struct s_141d5d470_0;

struct s_141d5d470_0 *sub_141d5d470(struct s_141d5d470_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
