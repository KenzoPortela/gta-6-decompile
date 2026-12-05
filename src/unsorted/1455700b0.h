#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455700b0_0 s_1402112f0_0
#define s_1455700b0_32 s_140001440_34
#define s_1455700b0_33 s_140001440_32

struct s_1455700b0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455700b0_34) == 24, "");
struct s_1455700b0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455700b0_35) == 24, "");

struct s_1402112f0_0;

void sub_1455700b0(struct s_1455700b0_0 *a1);

#ifdef __cplusplus
}
#endif
