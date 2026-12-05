#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acdd30_32 s_140001550_32
#define s_141acdd30_33 s_140003a10_33
#define s_141acdd30_35 s_140977140_36

struct s_141acdd30_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acdd30_34) == 5240, "");

struct s_14192d8e0_0;

struct s_14192d8e0_0 *sub_141acdd30(struct s_14192d8e0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
