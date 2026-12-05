#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421f2350_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421f2350_32) == 208, "");

int32_t sub_1421f2350(void);

#ifdef __cplusplus
}
#endif
