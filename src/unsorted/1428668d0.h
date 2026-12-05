#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9aa80_0 s_1400016d0_33

struct s_1428668d0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[260];
    uint16_t f0x194_16;
    uint8_t _pad_0x196[5];
    uint8_t f0x19b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428668d0_32) == 412, "");

struct s_1400016d0_33;

int8_t sub_1428668d0(struct s_140e9aa80_0 *a1);

#ifdef __cplusplus
}
#endif
