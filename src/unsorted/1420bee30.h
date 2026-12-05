#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bee30_1 s_140715c30_32
#define s_1420bee30_33 s_140150ff0_33
#define s_140715c30_32 s_140003730_35

struct s_1420bee30_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bee30_32) == 7864, "");

struct s_140003730_35;

void sub_1420bee30(uint32_t a1, struct s_1420bee30_1 *a2);

#ifdef __cplusplus
}
#endif
