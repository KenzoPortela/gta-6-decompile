#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffa370_32 s_14001a900_38
#define s_141ffa370_33 s_14001a900_38

struct s_141ffa370_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffa370_0) == 88, "");

struct s_141ffa370_0;

int8_t sub_141ffa370(struct s_141ffa370_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
