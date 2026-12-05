#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e37130_32 s_140001440_32
#define s_144e37130_33 s_140007210_32
#define s_144e37190_32 s_140003340_34
#define s_144e371c0_32 s_14006d460_32
#define s_144e37210_32 s_140001000_32

struct s_144e37130_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[1];
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e37130_0) == 1050, "");

struct s_144e37130_0;

void sub_144e37130(struct s_144e37130_0 *a1);
int8_t sub_144e37190(uint32_t a1);
void *sub_144e371c0(uint32_t a1);
int32_t sub_144e37210(uint64_t a1);

#ifdef __cplusplus
}
#endif
