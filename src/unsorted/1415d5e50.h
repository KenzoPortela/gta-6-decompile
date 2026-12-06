#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415d5e80_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[60];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d5e80_0) == 452, "");

struct s_1415d5e80_0;

struct s_1415d5e80_0 *sub_1415d5e50(void);
struct s_1415d5e80_0 *sub_1415d5e80(struct s_1415d5e80_0 *a1);

#ifdef __cplusplus
}
#endif
