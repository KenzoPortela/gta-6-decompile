#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143439cb0_33 s_1400016d0_33
#define s_143439cb0_34 s_14025d7f0_35
#define s_143439cb0_35 s_1407fb440_32

struct s_143439cb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143439cb0_0) == 24, "");
struct s_143439cb0_32 {
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[2379];
    uint64_t f0xa28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143439cb0_32) == 2608, "");
#define s_143439cb0_36 class_1466a9750

struct s_143439cb0_0;

uint64_t sub_143439cb0(struct s_143439cb0_0 *a1);

#ifdef __cplusplus
}
#endif
