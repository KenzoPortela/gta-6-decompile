#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c3cc0_32 s_14007cb10_16

struct s_1439c3cc0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c3cc0_0) == 28, "");

struct s_1439c3cc0_0;

void sub_1439c3cc0(struct s_1439c3cc0_0 *a1);

#ifdef __cplusplus
}
#endif
