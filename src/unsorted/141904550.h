#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141904580_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904580_0) == 37, "");

struct s_141904580_0;

struct s_141904580_0 *sub_141904550(void);
struct s_141904580_0 *sub_141904580(struct s_141904580_0 *a1);

#ifdef __cplusplus
}
#endif
