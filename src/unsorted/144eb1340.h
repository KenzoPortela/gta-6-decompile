#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144eb1340_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb1340_0) == 396, "");
#define s_144eb1340_32 class_14646d6d0

struct s_144eb1340_0;

void sub_144eb1340(struct s_144eb1340_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
