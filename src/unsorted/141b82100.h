#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b82100_0 s_140951940_0
#define s_141b82100_32 s_140001550_32
#define s_141b82100_33 s_14005d3e0_34
#define s_141b82100_35 s_1402017b0_32
#define s_141b823e0_1 s_141b82100_35
#define s_141b82100_36 s_140014c20_0
#define s_141b82100_37 s_140003a10_33
#define s_141b823e0_0 s_140055d70_1

struct s_141b82100_34 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[2200];
    uint32_t f0xa60_32;
    uint8_t _pad_0xa64[38];
    uint16_t f0xa8a_16;
    uint8_t _pad_0xa8c[1];
    uint8_t f0xa8d_8;
    uint8_t _pad_0xa8e[1307];
    uint8_t f0xfa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b82100_34) == 4010, "");

struct s_140951940_0;
struct s_140055d70_1;
struct s_1402017b0_32;

void sub_141b82100(struct s_141b82100_0 *a1, void *a2);
void sub_141b823e0(struct s_141b823e0_0 *a1, struct s_141b823e0_1 *a2);

#ifdef __cplusplus
}
#endif
