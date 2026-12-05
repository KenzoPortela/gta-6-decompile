#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dc5e0_32 s_14059c4b0_33
#define s_1445dc5e0_0 s_140a869e0_0

struct s_1445dc5e0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dc5e0_1) == 80, "");

struct s_140a869e0_0;
struct s_1445dc5e0_1;

void sub_1445dc5e0(struct s_1445dc5e0_0 *a1, struct s_1445dc5e0_1 *a2);

#ifdef __cplusplus
}
#endif
