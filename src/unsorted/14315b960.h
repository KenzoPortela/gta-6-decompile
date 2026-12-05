#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315b960_0 s_140014c20_0

struct s_14315b960_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[3546];
    uint8_t f0xe24_8;
    uint8_t _pad_0xe25[67];
    uint32_t f0xe68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315b960_32) == 3692, "");

struct s_140014c20_0;

int32_t sub_14315b960(struct s_14315b960_0 *a1);

#ifdef __cplusplus
}
#endif
