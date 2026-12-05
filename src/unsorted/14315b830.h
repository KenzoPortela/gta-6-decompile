#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315b830_0 s_140014c20_0

struct s_14315b830_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[85];
    uint8_t f0x495_8;
    uint8_t _pad_0x496[2446];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315b830_32) == 3621, "");

struct class_1463cdd30;

int32_t sub_14315b830(struct class_1463cdd30 *a1);

#ifdef __cplusplus
}
#endif
