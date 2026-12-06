#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141247920_0 s_140003fc0_0
#define s_141247b60_0 s_1400262f0_0

struct s_1412473c0_0 {
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[4];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[32];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412473c0_0) == 624, "");

struct s_1412473c0_0;
struct s_140003fc0_0;
struct s_1400262f0_0;

uint64_t sub_1412473c0(struct s_1412473c0_0 *a1, uint32_t a2);
void sub_141247920(struct s_141247920_0 *a1, uint32_t a2);
void sub_141247b60(struct s_141247b60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
