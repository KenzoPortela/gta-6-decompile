#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449601a0_16 s_140068c00_35
#define s_1449601a0_33 s_140068c00_35
#define s_1449601d0_0 s_140095400_0

struct s_1449601a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449601a0_0) == 16, "");
struct s_1449601a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449601a0_32) == 72, "");

struct s_1449601a0_0;
struct s_140095400_0;

void sub_1449601a0(struct s_1449601a0_0 *a1);
void *sub_1449601d0(struct s_1449601d0_0 *a1);

#ifdef __cplusplus
}
#endif
