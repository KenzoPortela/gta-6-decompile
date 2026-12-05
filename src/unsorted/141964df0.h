#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141964df0_32 s_14186ab20_0
#define s_141964df0_33 s_14186ab20_0

struct s_141964df0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964df0_0) == 24, "");

struct s_141964df0_0;

int8_t sub_141964df0(struct s_141964df0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
