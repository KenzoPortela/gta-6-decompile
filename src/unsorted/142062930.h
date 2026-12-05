#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142062930_32 s_1400016d0_33
#define s_142062930_35 s_14001a900_33
#define s_142062930_36 s_14002dec0_2

struct s_142062930_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142062930_33) == 312, "");
struct s_142062930_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142062930_34) == 134, "");
#define s_142062930_0 class_146519000

struct class_146519000;

void sub_142062930(struct class_146519000 *a1);

#ifdef __cplusplus
}
#endif
