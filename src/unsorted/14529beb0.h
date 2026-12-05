#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14529beb0_2 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[16];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1104];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529beb0_2) == 1680, "");

struct s_14529beb0_2;

uint64_t sub_14529beb0(void *a1, uint8_t a2, struct s_14529beb0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
