#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a7f70_32 s_14012e0f0_35
#define s_1438a7f70_33 s_140001440_32
#define s_1438a7f70_34 s_140001440_32

struct s_1438a7f70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a7f70_0) == 15, "");

struct s_1438a7f70_0;

void sub_1438a7f70(struct s_1438a7f70_0 *a1);

#ifdef __cplusplus
}
#endif
