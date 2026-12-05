#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141948740_32 s_140001550_32
#define s_141948740_33 s_140003a10_33
#define s_141948740_34 s_140003fc0_33
#define s_141948740_35 s_140003a10_33
#define s_141948740_36 s_140003a10_33
#define s_141948740_37 s_140003a10_33

struct s_141948740_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint16_t f0x30_16;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[17];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948740_0) == 80, "");

struct s_141948740_0;

void sub_141948730(uint64_t a1, struct s_141948740_0 *a2);
struct s_141948740_0 *sub_141948740(struct s_141948740_0 *a1);

#ifdef __cplusplus
}
#endif
