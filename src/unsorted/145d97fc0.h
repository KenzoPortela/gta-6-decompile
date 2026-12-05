#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d97fc0_34 s_1400016d0_33
#define s_145d97fc0_33 s_140040120_33
#define s_145d97fc0_35 s_140082570_33
#define s_145d97fc0_36 s_1413b42f0_0

struct s_145d97fc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d97fc0_0) == 300, "");
struct s_145d97fc0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d97fc0_32) == 80, "");

struct s_145d97fc0_0;

extern uint32_t g_14908fc98;

int8_t sub_145d97fc0(struct s_145d97fc0_0 *a1);

#ifdef __cplusplus
}
#endif
