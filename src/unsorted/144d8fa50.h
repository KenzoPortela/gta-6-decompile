#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8fa50_32 s_140014250_35

struct s_144d8fa50_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[472];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8fa50_0) == 600, "");

struct s_144d8fa50_0;

int32_t sub_144d8fa50(struct s_144d8fa50_0 *a1, void *a2, uint64_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
