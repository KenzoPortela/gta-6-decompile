#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414901c0_32 s_140001440_32
#define s_1414901c0_33 s_140082570_33

struct s_141490220_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490220_0) == 212, "");

struct s_141490220_0;

int8_t sub_1414901c0(uint64_t a1);
int8_t sub_141490220(struct s_141490220_0 *a1);

#ifdef __cplusplus
}
#endif
