#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495ffc0_16 s_140006c10_32

struct s_14495ffc0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ffc0_0) == 72, "");
struct s_14495ffd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ffd0_32) == 12, "");
struct s_14495ffd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ffd0_33) == 24, "");

struct s_14495ffc0_0;
struct s_140006c10_32;

struct s_14495ffc0_16 *sub_14495ffc0(struct s_14495ffc0_0 *a1, float a2);
struct s_14495ffc0_16 *sub_14495ffd0(void *a1);

#ifdef __cplusplus
}
#endif
