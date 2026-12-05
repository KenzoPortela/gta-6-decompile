#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c97ae0_32 s_140fa1f60_32

struct s_145c97ae0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c97ae0_0) == 32, "");

struct s_145c97ae0_0;

int32_t sub_145c97ae0(struct s_145c97ae0_0 *a1);

#ifdef __cplusplus
}
#endif
