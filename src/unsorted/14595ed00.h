#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14595ed30_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[60];
    uint16_t f0x100_16;
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14595ed30_0) == 259, "");

struct s_14595ed30_0;

struct s_14595ed30_0 *sub_14595ed00(void);
struct s_14595ed30_0 *sub_14595ed30(struct s_14595ed30_0 *a1);

#ifdef __cplusplus
}
#endif
