#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450dfb20_0 {
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[23];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450dfb20_0) == 232, "");

struct s_1450dfb20_0;

uint64_t sub_1450dfb20(struct s_1450dfb20_0 *a1);

#ifdef __cplusplus
}
#endif
