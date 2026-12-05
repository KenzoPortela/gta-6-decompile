#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebd090_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebd090_0) == 212, "");

struct s_145ebd090_0;

void sub_145ebd090(struct s_145ebd090_0 *a1);

#ifdef __cplusplus
}
#endif
