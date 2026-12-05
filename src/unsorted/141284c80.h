#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141284c80_32 s_140001440_32
#define s_141284c80_33 s_140050480_35

struct s_141284c80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[576];
    uint8_t f0x258_8;
    uint8_t f0x259_8;
    uint8_t _pad_0x25a[6];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284c80_0) == 616, "");

struct s_141284c80_0;

int32_t sub_141284c80(struct s_141284c80_0 *a1);

#ifdef __cplusplus
}
#endif
