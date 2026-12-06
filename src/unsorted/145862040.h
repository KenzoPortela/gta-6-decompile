#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145862070_32 s_140007b80_0

struct s_145862070_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145862070_33) == 24, "");

uint64_t sub_145862040(uint64_t a1, void *a2, void *a3);
uint64_t sub_145862070(void *a1, void *a2);
void sub_145862170(uint64_t a1, fn_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
