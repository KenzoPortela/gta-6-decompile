#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452a2630_0 {
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2630_0) == 74, "");

struct s_1452a2630_0;

struct s_1452a2630_0 *sub_1452a2630(struct s_1452a2630_0 *a1);

#ifdef __cplusplus
}
#endif
