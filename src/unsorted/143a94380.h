#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a94380_32 s_140001550_32
#define s_143a94380_33 s_140003a10_33
#define s_143a94380_34 s_140003fc0_33

struct s_143a94380_16 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a94380_16) == 60, "");

struct s_143a94380_16;

struct s_143a94380_16 *sub_143a94380(void);

#ifdef __cplusplus
}
#endif
