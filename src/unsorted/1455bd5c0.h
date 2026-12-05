#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bd5c0_0 {
    uint8_t _pad_0x0[188];
    uint8_t f0xbc_8;
    uint64_t f0xbd_64;
    uint8_t f0xc5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bd5c0_0) == 198, "");

struct s_1455bd5c0_0;

extern const v256_t g_14616f4e0;

int32_t sub_1455bd5c0(struct s_1455bd5c0_0 *a1);

#ifdef __cplusplus
}
#endif
