#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a95900_0 s_1400016d0_33
#define s_141a95900_32 s_140217690_32
#define s_141a95900_34 s_140007340_32

struct s_141a95900_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint16_t f0x64_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a95900_33) == 102, "");

struct s_1400016d0_33;

int32_t sub_141a95900(struct s_141a95900_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
