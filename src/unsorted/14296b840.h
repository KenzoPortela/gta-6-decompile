#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14296b840_33 s_140003340_34

struct s_14296b840_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296b840_0) == 20, "");
struct s_14296b840_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296b840_32) == 32, "");

struct s_14296b840_0;

uint64_t sub_14296b840(struct s_14296b840_0 *a1);

#ifdef __cplusplus
}
#endif
