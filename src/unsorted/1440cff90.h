#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440cff90_32 s_140295a80_34
#define s_1440cff90_33 s_1401044c0_35
#define s_1440cff90_34 s_1400019e0_34

struct s_1440cff90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1040];
    uint32_t f0x420_32;
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cff90_0) == 1064, "");

struct s_1440cff90_0;

void sub_1440cff90(struct s_1440cff90_0 *a1);

#ifdef __cplusplus
}
#endif
