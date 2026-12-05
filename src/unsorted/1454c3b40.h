#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454c3b40_0 s_1402abbd0_1
#define s_1454c3b40_1 s_1402abb50_0
#define s_1454c3b40_33 s_140de1b70_32
#define s_1454c3b40_34 s_1400095a0_32
#define s_1454c3b40_36 s_140166af0_37

struct s_1454c3b40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c3b40_32) == 92, "");
struct s_1454c3b40_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c3b40_35) == 40, "");

struct s_1402abbd0_1;
struct s_1402abb50_0;

void sub_1454c3b40(struct s_1454c3b40_0 *a1, struct s_1454c3b40_1 *a2);

#ifdef __cplusplus
}
#endif
