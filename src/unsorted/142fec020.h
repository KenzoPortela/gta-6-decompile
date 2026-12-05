#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fec060_0 s_140359a30_32

struct s_142fec020_32 {
    uint8_t _pad_0x0[8856];
    uint64_t f0x2298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fec020_32) == 8864, "");

struct s_140359a30_32;

int32_t sub_142fec020(uint8_t a1, uint32_t a2);
int32_t sub_142fec050(struct s_142fec060_0 *a1);
int32_t sub_142fec060(struct s_142fec060_0 *a1);

#ifdef __cplusplus
}
#endif
