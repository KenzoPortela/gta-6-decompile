#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a037c0_33 s_1402bd670_32
#define s_145a039a0_33 s_1402bd670_32
#define s_145a03470_34 s_1445f9530_0
#define s_145a03470_33 s_140007210_32
#define s_145a036e0_32 s_140007210_32
#define s_145a03750_32 s_140007210_32
#define s_145a037c0_32 s_140007210_32
#define s_145a03930_32 s_140007210_32
#define s_145a039a0_32 s_140007210_32

struct s_145a03470_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[720];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a03470_32) == 760, "");

struct class_14663ea30;
struct class_14663ea80;

void sub_145a036e0(void *a1);
void sub_145a03750(void *a1);
void sub_145a037c0(void *a1);
void sub_145a03930(void *a1);
void sub_145a039a0(void *a1);

#ifdef __cplusplus
}
#endif
