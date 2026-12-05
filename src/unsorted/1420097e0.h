#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420097e0_0 {
    uint8_t _pad_0x0[3800];
    uint32_t f0xed8_32;
    uint8_t _pad_0xedc[28];
    uint32_t f0xef8_32;
    uint8_t _pad_0xefc[3804];
    uint32_t f0x1dd8_32;
    uint8_t _pad_0x1ddc[28];
    uint32_t f0x1df8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420097e0_0) == 7676, "");

struct s_1420097e0_0;

int32_t sub_1420097e0(struct s_1420097e0_0 *a1);

#ifdef __cplusplus
}
#endif
