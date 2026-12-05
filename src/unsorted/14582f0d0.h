#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14582f0d0_33 s_1401774e0_33
#define s_14582f120_0 s_140001440_32
#define s_14582f120_32 s_140080b90_33

struct s_14582f0d0_32 {
    uint8_t _pad_0x0[24864];
    uint64_t f0x6120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582f0d0_32) == 24872, "");

struct class_146605cf0;
struct s_14004dc20_0;
struct s_140001440_32;

uint64_t sub_14582f120(struct s_14582f120_0 *a1);
uint64_t sub_14582f180(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
