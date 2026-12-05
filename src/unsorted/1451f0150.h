#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f0150_0 s_140088aa0_34
#define s_1451f0150_33 s_1451f0150_32

struct s_1451f0150_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f0150_32) == 236, "");

struct s_140088aa0_34;

void sub_1451f0150(struct s_1451f0150_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
