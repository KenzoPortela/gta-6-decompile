#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145716610_0 s_14002fb50_0
#define s_145716610_33 s_14002fb50_34

struct s_145716610_16 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145716610_16) == 4832, "");
struct s_145716610_32 {
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
    uint8_t _pad_0x22[4782];
    uint64_t f0x12d0_64;
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145716610_32) == 4832, "");

struct s_14002fb50_0;

void sub_145716610(struct s_145716610_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
