#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455998b0_0 s_140740520_0

struct s_1455998b0_1 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[78];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455998b0_1) == 343, "");

struct s_140740520_0;
struct s_1455998b0_1;

uint64_t sub_1455998b0(struct s_1455998b0_0 *a1, struct s_1455998b0_1 *a2);

#ifdef __cplusplus
}
#endif
