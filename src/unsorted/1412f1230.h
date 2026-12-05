#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412f1230_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f1230_0) == 49, "");

struct s_1412f1230_0;

int8_t sub_1412f1230(struct s_1412f1230_0 *a1);

#ifdef __cplusplus
}
#endif
