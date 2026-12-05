#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141885ae0_32 s_140001440_32
#define s_14020cc20_0 s_1400016d0_33

struct s_141885b20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1404];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885b20_32) == 1624, "");

struct s_1400016d0_33;

int8_t sub_141885ae0(struct s_14020cc20_0 *a1);
int8_t sub_141885b20(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
