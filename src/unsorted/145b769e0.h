#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b76a20_33 s_1407fe150_1

struct s_145b76a20_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[451];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b76a20_32) == 488, "");
#define s_145b76a20_0 class_1465bdcb0

struct class_1465bdcb0;

void sub_145b76a20(struct class_1465bdcb0 *a1);

#ifdef __cplusplus
}
#endif
