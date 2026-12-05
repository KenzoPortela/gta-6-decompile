#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145070890_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[144];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145070890_32) == 241, "");

int8_t sub_145070890(void);

#ifdef __cplusplus
}
#endif
