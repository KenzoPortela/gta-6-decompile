#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145282af0_0 s_14041fc70_0
#define s_145282af0_33 s_140001830_35

struct s_145282af0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145282af0_32) == 40, "");

struct s_14041fc70_0;

uint64_t sub_145282af0(struct s_145282af0_0 *a1);

#ifdef __cplusplus
}
#endif
