#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144eb0900_32 {
    uint8_t _pad_0x0[1081];
    uint8_t f0x439_8;
    uint8_t _pad_0x43a[2];
    uint32_t f0x43c_32;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb0900_32) == 1092, "");
#define s_144eb0900_0 class_14633b850
#define s_144eb09b0_32 class_146560330

struct class_14633b850;

uint64_t sub_144eb0900(struct class_14633b850 *a1);
uint64_t sub_144eb09b0(void *a1);

#ifdef __cplusplus
}
#endif
