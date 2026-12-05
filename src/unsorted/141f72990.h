#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f72990_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[244];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[296];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72990_0) == 668, "");

struct s_141f72990_0;

extern uint8_t g_149d17244[];
extern uint8_t g_149d17250;

int8_t sub_141f72990(struct s_141f72990_0 *a1);

#ifdef __cplusplus
}
#endif
