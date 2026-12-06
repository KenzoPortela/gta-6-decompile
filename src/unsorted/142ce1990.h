#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ce1990_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[75];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce1990_0) == 112, "");

struct s_142ce1990_0;

int32_t sub_142ce1990(struct s_142ce1990_0 *a1);

#ifdef __cplusplus
}
#endif
