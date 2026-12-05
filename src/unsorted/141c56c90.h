#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c56c90_32 s_141c569a0_32
#define s_141c56c90_33 s_140002320_36

struct s_141c56c90_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[321];
    uint8_t f0x179_8;
    uint8_t _pad_0x17a[58];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[4744];
    uint8_t f0x1440_8;
    uint8_t _pad_0x1441[239];
    uint8_t f0x1530_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c56c90_0) == 5425, "");

struct s_141c56c90_0;

extern uint32_t g_149e44c58;

void sub_141c56c90(struct s_141c56c90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
