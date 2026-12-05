#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142043120_34 s_140b8dd30_34
#define s_142043120_37 s_1400ca9a0_35

struct s_142043120_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043120_33) == 2352, "");
struct s_142043120_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043120_35) == 16, "");
struct s_142043120_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043120_36) == 40, "");
#define s_142043120_32 class_1462f7170
#define s_142043120_0 class_1464caef0

struct class_1464caef0;

void sub_142043120(struct class_1464caef0 *a1);

#ifdef __cplusplus
}
#endif
