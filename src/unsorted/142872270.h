#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142872270_32 s_141401460_53

struct s_142872270_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142872270_0) == 24, "");

struct s_142872270_0;

uint64_t sub_142872270(struct s_142872270_0 *a1);

#ifdef __cplusplus
}
#endif
