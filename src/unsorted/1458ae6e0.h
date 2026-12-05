#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ae6e0_0 s_140adc2f0_35
#define s_1458ae6e0_33 s_140070790_33
#define s_1458ae710_32 s_14001b020_1

struct s_1458ae6e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ae6e0_32) == 1096, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140adc2f0_35;

int32_t sub_1458ae6e0(struct s_1458ae6e0_0 *a1);
int32_t sub_1458ae710(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
