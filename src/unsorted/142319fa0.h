#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142319fa0_32 s_140007210_32
#define s_14231a110_32 s_14002dec0_36

struct s_14231a1f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a1f0_32) == 24, "");

struct class_1461adfd0;

extern uint64_t g_147458448;
extern uint8_t g_147458450[];
extern uint32_t g_147458458;

uint64_t sub_14231a110(struct class_1461adfd0 *a1);
uint64_t sub_14231a180(struct class_1461adfd0 *a1);

#ifdef __cplusplus
}
#endif
