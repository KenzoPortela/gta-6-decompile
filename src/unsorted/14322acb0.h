#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322acb0_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322acb0_0) == 676, "");
struct s_14322acb0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322acb0_1) == 24, "");

struct s_14322acb0_0;
struct s_14322acb0_1;

void sub_14322acb0(struct s_14322acb0_0 *a1, struct s_14322acb0_1 *a2);

#ifdef __cplusplus
}
#endif
