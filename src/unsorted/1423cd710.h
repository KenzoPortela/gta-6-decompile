#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423cd710_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cd710_0) == 224, "");

struct s_1423cd710_0;

int16_t sub_1423cd710(struct s_1423cd710_0 *a1);

#ifdef __cplusplus
}
#endif
