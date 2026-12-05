#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9a2e0_32 s_1402af490_44

struct s_144f9a2e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9a2e0_0) == 32, "");

struct s_144f9a2e0_0;

void sub_144f9a2e0(struct s_144f9a2e0_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_144f9a3a0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_144f9a3b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
