#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141518260_32 s_140057970_32

struct s_141518260_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518260_0) == 42, "");

struct s_141518260_0;

void *sub_141518260(struct s_141518260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
