#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455886c0_0 {
    uint8_t _pad_0x0[386];
    uint8_t f0x182_8;
    uint8_t _pad_0x183[1];
    uint32_t f0x184_32;
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455886c0_0) == 393, "");

struct s_1455886c0_0;

int32_t sub_1455886c0(struct s_1455886c0_0 *a1);

#ifdef __cplusplus
}
#endif
