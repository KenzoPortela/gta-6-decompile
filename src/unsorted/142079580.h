#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142079580_32 s_140007f90_1

struct s_142079580_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[23];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142079580_0) == 48, "");

struct s_142079580_0;

int32_t sub_142079580(struct s_142079580_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
