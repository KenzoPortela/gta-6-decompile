#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145866cd0_32 s_140337170_32

struct s_145866c10_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[312];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145866c10_32) == 376, "");

void sub_145866a60(void *a1);
void sub_145866aa0(void *a1);
void sub_145866ac0(void *a1);
void sub_145866b10(void *a1, uint8_t a2);
void sub_145866b80(void *a1, uint64_t a2);
void sub_145866ba0(void *a1);
void sub_145866c10(void *a1, uint32_t a2);
void sub_145866cd0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
