#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea5fd0_32 s_1405334e0_37
#define s_143ea5fd0_33 s_143ea5f50_32
#define s_143ea5fd0_35 s_140001830_35

struct s_143ea5fd0_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea5fd0_34) == 24, "");

int8_t sub_143ea5fd0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
