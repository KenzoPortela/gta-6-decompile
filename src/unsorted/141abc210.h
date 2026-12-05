#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141abc380_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abc380_0) == 78, "");
#define s_141abc210_32 class_146628a10
#define s_141abc2f0_0 class_1466c0cb0

struct class_1466c0cb0;
struct s_141abc380_0;

void sub_141abc2f0(struct class_1466c0cb0 *a1);
void sub_141abc380(struct s_141abc380_0 *a1);
void sub_141abc390(void *a1);

#ifdef __cplusplus
}
#endif
