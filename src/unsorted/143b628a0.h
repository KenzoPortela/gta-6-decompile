#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b62920_0 s_141ec8ec0_34

struct s_143b628e0_1 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b628e0_1) == 216, "");

struct s_143b628e0_1;
struct s_141ec8ec0_34;

struct s_143b62920_0 *sub_143b628a0(void);
void sub_143b628d0(uint64_t a1, struct s_143b62920_0 *a2);
void sub_143b628e0(uint64_t a1, struct s_143b628e0_1 *a2);
struct s_143b62920_0 *sub_143b62920(struct s_143b62920_0 *a1);

#ifdef __cplusplus
}
#endif
