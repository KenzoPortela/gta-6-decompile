#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14428b210_0 s_14428b190_0
#define s_14428b210_32 s_14428b190_32

struct s_14428b210_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[308];
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428b210_1) == 450, "");

struct s_14428b190_0;
struct s_14428b210_1;

uint64_t sub_14428b210(struct s_14428b210_0 *a1, struct s_14428b210_1 *a2);

#ifdef __cplusplus
}
#endif
