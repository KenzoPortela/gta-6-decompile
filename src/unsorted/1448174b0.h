#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448174b0_32 s_1416eedc0_32

struct s_1448174b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[140];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448174b0_0) == 184, "");

struct s_1448174b0_0;

int8_t sub_1448174b0(struct s_1448174b0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
