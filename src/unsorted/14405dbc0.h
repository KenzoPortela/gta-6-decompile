#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14405dbc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405dbc0_1) == 16, "");

struct s_14405dbc0_1;

uint64_t sub_14405dbc0(void *a1, struct s_14405dbc0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
