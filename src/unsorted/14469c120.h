#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14469c120_0 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint8_t f0x418_8;
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c120_0) == 1050, "");

struct s_14469c120_0;

int8_t sub_14469c120(struct s_14469c120_0 *a1);

#ifdef __cplusplus
}
#endif
