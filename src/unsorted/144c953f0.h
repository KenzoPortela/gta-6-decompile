#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c953f0_32 {
    uint8_t _pad_0x0[1300];
    uint32_t f0x514_32;
    uint64_t f0x518_64;
    uint8_t _pad_0x520[65];
    uint8_t f0x561_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c953f0_32) == 1378, "");
#define s_144c953f0_0 class_1466fe7f0
#define s_144c953f0_33 class_146707380

struct class_1466fe7f0;

int32_t sub_144c953f0(struct class_1466fe7f0 *a1, uint64_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
