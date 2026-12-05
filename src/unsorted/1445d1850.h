#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d1850_33 s_14000c2f0_34

struct s_1445d1850_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d1850_0) == 232, "");
struct s_1445d1850_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d1850_32) == 216, "");

struct s_1445d1850_0;

uint64_t sub_1445d1850(struct s_1445d1850_0 *a1);

#ifdef __cplusplus
}
#endif
