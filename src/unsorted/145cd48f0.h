#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd48f0_32 s_140118cb0_49

struct s_145cd48f0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[15];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd48f0_0) == 232, "");

struct s_145cd48f0_0;

uint64_t sub_145cd48f0(struct s_145cd48f0_0 *a1);

#ifdef __cplusplus
}
#endif
