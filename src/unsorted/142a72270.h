#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a72270_33 s_140003fc0_0
#define s_142a72270_34 s_1401808c0_33
#define s_142a72270_36 s_140003fc0_0

struct s_142a72270_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a72270_0) == 16, "");
struct s_142a72270_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[326];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a72270_32) == 560, "");
struct s_142a72270_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a72270_35) == 16, "");

struct s_142a72270_0;

void sub_142a72270(struct s_142a72270_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
