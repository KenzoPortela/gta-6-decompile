#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142893250_0 s_1428931b0_32

struct s_1428931b0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428931b0_32) == 21, "");
#define s_1428931b0_0 class_1462fbba0

struct class_1462fbba0;
struct class_14659e650;
struct s_1428931b0_32;

extern uint64_t g_14692d618;

struct class_14659e650 *class_1462fbba0__vf8(void);
void sub_142893170(void *a1, uint16_t a2);
uint64_t sub_142893250(struct s_142893250_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
