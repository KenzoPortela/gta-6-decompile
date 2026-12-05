#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d67400_0 {
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[10];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[79];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67400_0) == 144, "");

struct s_143d67400_0;

int8_t sub_143d67400(struct s_143d67400_0 *a1);

#ifdef __cplusplus
}
#endif
