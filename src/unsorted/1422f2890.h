#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f2920_33 s_14019bd50_35
#define s_1422f29d0_0 s_140003730_35

struct s_1422f2920_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f2920_32) == 16, "");

struct class_1461b0ff0;
struct s_140003730_35;

extern uint32_t g_14685c4e8;

int8_t class_1461b0ff0__vf1(uint64_t a1, void *a2);
void *class_1461b0ff0__vf2(uint64_t a1, void *a2);
void *sub_1422f29d0(struct s_1422f29d0_0 *a1, void *a2);
void sub_1422f2a30(void *a1);

#ifdef __cplusplus
}
#endif
