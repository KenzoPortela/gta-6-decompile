#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e8af60_34 s_1400016d0_33
#define s_142e8af60_37 s_1400016d0_33
#define s_142e8af60_3 s_140439fc0_0
#define s_142e8af60_33 s_1408d1ce0_36
#define s_142e8af60_0 s_1408d3ec0_0
#define s_142e8af60_35 s_1400720b0_37
#define s_142e8af60_38 s_140082570_33
#define s_142e8af60_39 s_1405a66d0_33
#define s_142e8af60_41 s_1408d0a40_32

struct s_142e8af60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8af60_32) == 120, "");
struct s_142e8af60_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8af60_40) == 80, "");
#define s_142e8af60_36 class_1466d2670

struct s_1408d3ec0_0;
struct s_140439fc0_0;

void sub_142e8af60(struct s_142e8af60_0 *a1, uint64_t a2, uint64_t a3, struct s_142e8af60_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
