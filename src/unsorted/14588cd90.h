#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14588cd90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588cd90_0) == 40, "");

struct s_14588cd90_0;

struct s_14588cd90_0 *sub_14588cd90(struct s_14588cd90_0 *a1);

#ifdef __cplusplus
}
#endif
