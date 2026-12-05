#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c18a30_36 s_14011d5f0_0
#define s_141c18a30_33 s_1401f5b50_0
#define s_141c18a30_35 s_140225b60_0
#define s_141c18a30_32 s_140338ea0_33
#define s_141c18a30_34 s_1400b18d0_35

struct s_141c18a30_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c18a30_0) == 264, "");

struct s_141c18a30_0;

uint64_t sub_141c18a30(struct s_141c18a30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
