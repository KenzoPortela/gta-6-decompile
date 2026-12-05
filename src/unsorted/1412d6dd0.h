#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d6df0_0 s_140c753c0_0
#define s_1412d6df0_33 s_14005d3e0_39
#define s_1412d6df0_34 s_1400262f0_0

struct s_1412d6df0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d6df0_32) == 20, "");
struct s_1412d6df0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[105004];
    uint64_t f0x19a38_64;
    uint8_t _pad_0x19a40[5072];
    uint32_t f0x1ae10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d6df0_35) == 110100, "");

struct s_140c753c0_0;

int8_t sub_1412d6dd0(void);
void sub_1412d6df0(struct s_1412d6df0_0 *a1);

#ifdef __cplusplus
}
#endif
