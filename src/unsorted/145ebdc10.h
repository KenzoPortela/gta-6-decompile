#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebdc10_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebdc10_0) == 24, "");

struct s_145ebdc10_0;

uint64_t sub_145ebdc10(struct s_145ebdc10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
