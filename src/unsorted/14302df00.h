#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14302df00_32 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[2];
    uint16_t f0x142_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302df00_32) == 324, "");

void sub_14302df00(void);

#ifdef __cplusplus
}
#endif
