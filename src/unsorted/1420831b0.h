#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420831b0_0 s_140007b80_0
#define s_1420831b0_33 s_14018d860_44

struct s_1420831b0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[76];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420831b0_32) == 240, "");

struct s_140007b80_0;

void sub_1420831b0(struct s_1420831b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
