#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14574f6e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574f6e0_32) == 112, "");

uint64_t sub_14574f5d0(void);
void sub_14574f6c0(void);
void sub_14574f6d0(void);
void sub_14574f6e0(void);

#ifdef __cplusplus
}
#endif
