#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bfc5c0_32 s_140001550_32
#define s_141bfc5c0_33 s_140003a10_33
#define s_141bfc5c0_34 s_140003a10_33
#define s_141bfc5c0_35 s_140003a10_33

struct s_141bfc5c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfc5c0_0) == 32, "");

struct s_141bfc5c0_0;

int8_t sub_141bfc5c0(struct s_141bfc5c0_0 *a1);

#ifdef __cplusplus
}
#endif
