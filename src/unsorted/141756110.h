#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141756110_32 s_140001550_32
#define s_141756110_33 s_140003a10_33
#define s_141756110_34 s_140003fc0_33

struct s_141756110_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756110_0) == 20, "");

struct s_141756110_0;

struct s_141756110_0 *sub_141756110(struct s_141756110_0 *a1);

#ifdef __cplusplus
}
#endif
