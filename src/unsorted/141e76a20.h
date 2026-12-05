#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e76a20_0 s_14150e380_32

struct s_141e76a20_1 {
    uint8_t _pad_0x0[2804];
    uint32_t f0xaf4_32;
    uint8_t _pad_0xaf8[176];
    uint16_t f0xba8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e76a20_1) == 2986, "");

struct s_14150e380_32;
struct s_141e76a20_1;

void sub_141e76a20(struct s_141e76a20_0 *a1, struct s_141e76a20_1 *a2);

#ifdef __cplusplus
}
#endif
