#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a35900_0 s_14040f7e0_0

struct s_141a35900_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[61];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a35900_32) == 138, "");

struct s_14040f7e0_0;

int8_t sub_141a358e0(struct s_141a35900_0 *a1, void *a2);
uint64_t sub_141a35900(struct s_141a35900_0 *a1);

#ifdef __cplusplus
}
#endif
