#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141da2880_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da2880_0) == 32, "");
struct s_141da28c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da28c0_0) == 42, "");

struct s_141da2880_0;
struct s_141da28c0_0;

struct s_141da2880_0 *sub_141da2880(struct s_141da2880_0 *a1);
int32_t sub_141da28c0(struct s_141da28c0_0 *a1);

#ifdef __cplusplus
}
#endif
