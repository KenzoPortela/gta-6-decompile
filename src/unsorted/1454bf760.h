#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454bf760_0 s_140d76970_0
#define s_1454bf760_32 s_140001440_34

struct s_1454bf760_1 {
    uint8_t _pad_0x0[44288];
    uint32_t f0xad00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bf760_1) == 44292, "");

struct s_140d76970_0;
struct s_1454bf760_1;

void sub_1454bf760(struct s_1454bf760_0 *a1, struct s_1454bf760_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
