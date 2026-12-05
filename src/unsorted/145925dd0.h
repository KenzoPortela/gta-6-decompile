#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145925dd0_32 s_140150220_38

struct s_145925dd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1184];
    uint64_t f0x4d8_64;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145925dd0_0) == 1252, "");

struct s_145925dd0_0;

void sub_145925dd0(struct s_145925dd0_0 *a1);

#ifdef __cplusplus
}
#endif
