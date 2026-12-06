#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d74ba0_0 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[303];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d74ba0_0) == 400, "");

struct s_143d74ba0_0;

int32_t sub_143d74ba0(struct s_143d74ba0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
