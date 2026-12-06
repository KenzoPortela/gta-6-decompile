#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449662c0_0 s_140066da0_33

struct s_1449662d0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449662d0_16) == 24, "");
struct s_1449662d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449662d0_32) == 12, "");

struct s_140066da0_33;
struct s_1449662d0_16;

void sub_1449662c0(struct s_1449662c0_0 *a1, uint8_t a2);
struct s_1449662d0_16 *sub_1449662d0(void *a1);

#ifdef __cplusplus
}
#endif
