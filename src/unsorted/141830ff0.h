#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141830ff0_0 s_14025f720_0

struct s_141830ff0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141830ff0_1) == 102, "");

struct s_14025f720_0;
struct s_141830ff0_1;

uint64_t sub_141830ff0(struct s_141830ff0_0 *a1, struct s_141830ff0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
