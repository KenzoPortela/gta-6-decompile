#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14451a430_32 {
    uint8_t _pad_0x0[11036];
    uint16_t f0x2b1c_16;
    uint8_t f0x2b1e_8;
    uint8_t _pad_0x2b1f[445];
    uint16_t f0x2cdc_16;
    uint8_t f0x2cde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451a430_32) == 11487, "");

void sub_14451a430(void);

#ifdef __cplusplus
}
#endif
