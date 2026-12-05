#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142341380_32 s_14050c330_0
#define s_142341380_33 s_140605a10_56

struct s_142341380_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142341380_0) == 76, "");

struct class_1461b5e20;

extern uint32_t g_146864fb8;

int8_t class_1461b5e20__vf3(uint64_t a1, void *a2);
void *class_1461b5e20__vf4(uint64_t a1, void *a2);
uint64_t sub_142341380(struct class_1461b5e20 *a1);
uint64_t sub_142341440(uint128_t a1, void *a2, void *a3);
void sub_1423414f0(void *a1);

#ifdef __cplusplus
}
#endif
