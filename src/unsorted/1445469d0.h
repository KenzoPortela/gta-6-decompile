#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445469d0_1 s_140196350_32

struct s_1445469d0_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445469d0_0) == 180, "");

struct s_1445469d0_0;
struct s_140196350_32;

void sub_1445469d0(struct s_1445469d0_0 *a1, struct s_1445469d0_1 *a2);

#ifdef __cplusplus
}
#endif
