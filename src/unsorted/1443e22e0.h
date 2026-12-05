#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443e22e0_2 s_1404fb5e0_3
#define s_1443e2380_33 s_14000b830_32

struct s_1443e2380_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e2380_32) == 160, "");
#define s_1443e2380_0 class_1465fb960

struct class_1465fb960;
struct s_1404fb5e0_3;

int32_t sub_1443e22e0(struct class_1465fb960 *a1, uint64_t a2, struct s_1443e22e0_2 *a3, void *a4);
void sub_1443e2380(struct class_1465fb960 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
