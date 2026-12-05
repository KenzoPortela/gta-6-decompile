#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f35900_33 s_1400016d0_33
#define s_145f35900_32 s_14012d550_32
#define s_145f35900_0 s_1412eab00_33
#define s_145f35900_35 s_140544020_34

struct s_145f35900_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35900_34) == 24, "");

struct class_1466e07f0;

extern uint8_t g_14a954de4;
extern uint8_t g_14a954de5;

int32_t sub_145f35900(struct class_1466e07f0 *a1);

#ifdef __cplusplus
}
#endif
