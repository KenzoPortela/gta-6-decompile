#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459dcbd0_1 s_140014c20_0
#define s_1459dcc50_32 s_140007b80_0

struct s_1459dcc50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459dcc50_0) == 32, "");
struct s_1459dcc50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459dcc50_33) == 24, "");

struct s_140014c20_0;
struct s_1459dcc50_0;

uint64_t sub_1459dcbd0(void *a1, struct s_1459dcbd0_1 *a2);
void sub_1459dcc50(struct s_1459dcc50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
