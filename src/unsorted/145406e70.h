#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145406e70_0 s_141b8dcd0_0
#define s_145406e70_33 s_1401648f0_34
#define s_145406e70_35 s_1401648f0_34

struct s_145406e70_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145406e70_32) == 40, "");
struct s_145406e70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145406e70_34) == 40, "");

struct s_141b8dcd0_0;

void sub_145406e70(struct s_145406e70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
