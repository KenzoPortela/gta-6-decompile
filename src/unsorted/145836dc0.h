#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145836dc0_0 {
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[19];
    uint8_t f0x1a4_8;
    uint8_t _pad_0x1a5[19];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[19];
    uint8_t f0x1cc_8;
    uint8_t _pad_0x1cd[371];
    uint8_t f0x340_8;
    uint8_t _pad_0x341[7];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[16];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[16];
    uint16_t f0x378_16;
    uint64_t f0x37a_64;
    uint16_t f0x382_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145836dc0_0) == 900, "");

struct s_145836dc0_0;

struct s_145836dc0_0 *sub_145836dc0(struct s_145836dc0_0 *a1);

#ifdef __cplusplus
}
#endif
