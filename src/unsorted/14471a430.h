#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14471a430_0 {
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[1];
    uint8_t f0x1ed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471a430_0) == 494, "");

struct s_14471a430_0;

void sub_14471a430(struct s_14471a430_0 *a1);

#ifdef __cplusplus
}
#endif
