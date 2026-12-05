#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb64c0_32 s_140001550_32
#define s_141fb64c0_33 s_140003a10_33
#define s_141fb64c0_34 s_140075480_35
#define s_141fb64c0_35 s_140003a10_33
#define s_141fb64c0_36 s_140003a10_33

struct s_141fb64c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2120];
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb64c0_0) == 2132, "");

struct s_141fb64c0_0;

void *sub_141fb64c0(struct s_141fb64c0_0 *a1);

#ifdef __cplusplus
}
#endif
