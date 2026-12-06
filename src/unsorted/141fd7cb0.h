#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd7cb0_0 s_140001440_32
#define s_141fd7cb0_32 s_140001550_32
#define s_141fd7cb0_33 s_140003a10_33
#define s_141fd7cb0_35 s_14002dec0_36
#define s_141fd7cb0_36 s_1405ec850_39
#define s_141fd7cb0_37 s_140003a10_33
#define s_141fd7cb0_38 s_140003c30_33
#define s_141fd7cb0_39 s_140003a10_33

struct s_141fd7cb0_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[948];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd7cb0_34) == 5030, "");

struct s_140001440_32;

uint64_t sub_141fd7cb0(struct s_141fd7cb0_0 *a1);

#ifdef __cplusplus
}
#endif
