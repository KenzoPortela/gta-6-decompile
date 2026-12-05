#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc4730_32 s_140002320_36

struct s_141fc4730_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[46];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc4730_0) == 124, "");

struct s_141fc4730_0;

uint64_t sub_141fc4730(struct s_141fc4730_0 *a1);

#ifdef __cplusplus
}
#endif
