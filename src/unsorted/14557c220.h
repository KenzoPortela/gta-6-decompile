#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14557c220_2 s_14100aec0_32
#define s_14557c220_33 s_140057970_32

struct s_14557c220_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557c220_32) == 98, "");

struct s_14100aec0_32;

int8_t class_146500250__vf58(uint64_t a1, void *a2, struct s_14557c220_2 *a3);

#ifdef __cplusplus
}
#endif
