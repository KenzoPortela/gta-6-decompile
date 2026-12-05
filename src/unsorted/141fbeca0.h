#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbeca0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[71];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[104412];
    uint32_t f0x19870_32;
    uint8_t _pad_0x19874[4];
    uint64_t f0x19878_64;
    uint16_t f0x19880_16;
    uint8_t _pad_0x19882[6];
    uint32_t f0x19888_32;
    uint16_t f0x1988c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbeca0_0) == 104590, "");

struct s_141fbeca0_0;

extern const uint8_t g_1461a4c28[];

struct s_141fbeca0_0 *sub_141fbeca0(struct s_141fbeca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
