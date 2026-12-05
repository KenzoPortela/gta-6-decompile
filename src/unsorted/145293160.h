#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145293160_0 s_140391380_0
#define s_145293160_32 s_1412102a0_60

struct s_145293160_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145293160_33) == 48, "");

struct s_140391380_0;

void sub_145293160(struct s_145293160_0 *a1);

#ifdef __cplusplus
}
#endif
