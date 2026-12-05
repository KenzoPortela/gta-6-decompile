#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144388f60_32 s_140026830_32

struct s_144388f60_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388f60_0) == 68, "");

struct s_144388f60_0;

int8_t sub_144388f60(struct s_144388f60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
