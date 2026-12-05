#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb8630_32 s_140567160_44

struct s_141fb8630_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[48];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb8630_0) == 104, "");

struct s_141fb8630_0;

void sub_141fb8630(struct s_141fb8630_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
