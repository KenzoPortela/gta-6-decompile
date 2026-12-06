#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba7ea0_0 s_1407aa590_0

struct s_145488600_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145488600_32) == 129, "");

struct s_1407aa590_0;

uint64_t sub_145488600(struct s_140ba7ea0_0 *a1);

#ifdef __cplusplus
}
#endif
