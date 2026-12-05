#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c41390_32 s_140001550_33

struct s_141c41390_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[250];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c41390_0) == 264, "");

struct s_141c41390_0;

int8_t sub_141c41390(struct s_141c41390_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
