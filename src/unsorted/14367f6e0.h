#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14367f6e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14367f6e0_0) == 26, "");

struct s_14004dc20_0;
struct s_14367f6e0_0;

uint64_t sub_14367f6e0(struct s_14367f6e0_0 *a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
