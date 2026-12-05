#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445c1ab0_16 s_140095710_34
#define s_1445c1ab0_33 s_140095710_34

struct s_1445c1ab0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445c1ab0_32) == 36, "");

struct s_140095710_34;

struct s_1445c1ab0_16 *sub_1445c1ab0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
