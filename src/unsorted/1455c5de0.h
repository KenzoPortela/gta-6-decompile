#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c5de0_32 s_140001550_32
#define s_1455c5de0_33 s_140003a10_33
#define s_1455c5de0_34 s_140003a10_33
#define s_1455c5de0_35 s_140003a10_33

struct s_1455c5de0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5de0_0) == 72, "");

struct s_1455c5de0_0;

struct s_1455c5de0_0 *sub_1455c5de0(struct s_1455c5de0_0 *a1);

#ifdef __cplusplus
}
#endif
