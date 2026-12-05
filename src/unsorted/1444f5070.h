#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f5070_0 s_140007b80_0
#define s_1444f5070_32 s_140001440_32
#define s_1444f5070_34 s_140001440_32

struct s_1444f5070_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5070_33) == 2208, "");

struct s_140007b80_0;

uint64_t sub_1444f5070(struct s_1444f5070_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
