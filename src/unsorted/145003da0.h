#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145003da0_32 s_140001550_32
#define s_145003da0_33 s_140003a10_33
#define s_145003da0_35 s_140003a10_33
#define s_145003da0_36 s_1406ee900_35

struct s_145003da0_34 {
    uint8_t _pad_0x0[2584];
    uint8_t f0xa18_8;
    uint8_t _pad_0xa19[2191];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145003da0_34) == 4784, "");

int8_t sub_145003da0(void);

#ifdef __cplusplus
}
#endif
