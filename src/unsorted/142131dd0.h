#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142131dd0_34 s_1402150f0_0
#define s_142131dd0_35 s_1407f6f70_0

struct s_142131dd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131dd0_0) == 112, "");
struct s_142131dd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131dd0_32) == 40, "");
struct s_142131dd0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131dd0_33) == 48, "");

struct s_142131dd0_0;

int8_t sub_142131dd0(struct s_142131dd0_0 *a1);

#ifdef __cplusplus
}
#endif
