#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dcedf0_32 s_140001550_33

struct s_142dcedf0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcedf0_0) == 128, "");

struct s_142dcedf0_0;

int8_t sub_142dcedf0(struct s_142dcedf0_0 *a1);

#ifdef __cplusplus
}
#endif
