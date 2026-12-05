#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315d8b0_0 s_140e3f280_0
#define s_14315d8b0_32 s_140e3f280_32
#define s_140e3f280_0 s_140014c20_0

struct s_14315d8b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[7];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315d8b0_33) == 265, "");

struct s_140014c20_0;

int32_t sub_14315d8b0(struct s_14315d8b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
