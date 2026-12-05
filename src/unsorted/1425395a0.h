#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425395a0_2 s_1401eadd0_0
#define s_1425395a0_0 s_141019060_0

struct s_1425395a0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425395a0_33) == 1096, "");
struct s_1425395a0_34 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425395a0_34) == 560, "");
#define s_1425395a0_32 class_1462e6510

struct s_141019060_0;
struct s_1401eadd0_0;

int8_t sub_1425395a0(struct s_1425395a0_0 *a1, uint32_t a2, struct s_1425395a0_2 *a3);

#ifdef __cplusplus
}
#endif
