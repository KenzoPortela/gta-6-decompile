#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bdff60_0 {
    uint8_t _pad_0x0[1600];
    uint8_t f0x640_8;
    uint8_t _pad_0x641[1607];
    uint8_t f0xc88_8;
    uint8_t _pad_0xc89[3];
    uint64_t f0xc8c_64;
    uint32_t f0xc94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdff60_0) == 3224, "");

struct s_141bdff60_0;

struct s_141bdff60_0 *sub_141bdff60(struct s_141bdff60_0 *a1);

#ifdef __cplusplus
}
#endif
