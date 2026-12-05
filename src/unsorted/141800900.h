#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141800900_0 s_14046d820_33

struct s_141800900_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[2];
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[28];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800900_32) == 304, "");

struct s_14046d820_33;

int32_t sub_141800900(struct s_141800900_0 *a1);

#ifdef __cplusplus
}
#endif
