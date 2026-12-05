#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a14700_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a14700_0) == 40, "");

struct s_145a14700_0;

uint128_t sub_145a14700(struct s_145a14700_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
