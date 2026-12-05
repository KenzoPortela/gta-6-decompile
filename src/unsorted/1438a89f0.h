#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141121b70_1 s_1400016d0_33

struct s_1438a89f0_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a89f0_0) == 320, "");
#define s_1438a89f0_32 class_1463fc300

struct s_1400016d0_33;
struct s_1438a89f0_0;

int32_t sub_1438a89f0(struct s_1438a89f0_0 *a1, struct s_141121b70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
