#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141631be0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141631be0_0) == 38, "");

struct s_141631be0_0;

void sub_141631bd0(struct s_141631be0_0 *a1, uint32_t a2);
void sub_141631be0(struct s_141631be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
