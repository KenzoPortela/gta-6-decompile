#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f2700_32 s_140003c80_0

struct s_1433f2700_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f2700_0) == 80, "");

struct s_1433f2700_0;

uint64_t sub_1433f2700(struct s_1433f2700_0 *a1);

#ifdef __cplusplus
}
#endif
