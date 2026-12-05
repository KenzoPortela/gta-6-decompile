#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145092310_0 {
    uint8_t _pad_0x0[3268];
    uint32_t f0xcc4_32;
    uint64_t f0xcc8_64;
    uint8_t _pad_0xcd0[44];
    uint32_t f0xcfc_32;
    uint64_t f0xd00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145092310_0) == 3336, "");

struct s_145092310_0;

int32_t sub_145092310(struct s_145092310_0 *a1, uint32_t a2, uint128_t a3);
int8_t sub_145092410(uint8_t a1);
int32_t sub_145092420(uint32_t a1);

#ifdef __cplusplus
}
#endif
