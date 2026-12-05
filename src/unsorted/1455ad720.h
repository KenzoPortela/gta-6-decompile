#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ad720_32 s_140001550_32
#define s_1455ad720_33 s_140003a10_33
#define s_1455ad720_34 s_140003fc0_33
#define s_1455ad720_35 s_140003a10_33

struct s_1455ad720_0 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[16];
    uint16_t f0x24_16;
    uint32_t f0x26_32;
    uint16_t f0x2a_16;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad720_0) == 52, "");

struct s_1455ad720_0;

struct s_1455ad720_0 *sub_1455ad720(struct s_1455ad720_0 *a1);

#ifdef __cplusplus
}
#endif
