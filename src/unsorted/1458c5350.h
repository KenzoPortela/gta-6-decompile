#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c5350_1 s_1400016d0_33
#define s_1458c5350_32 s_1402da0c0_47
#define s_1458c5350_33 s_140081150_36
#define s_1458c5400_32 s_14001b020_1

struct s_1458c53e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c53e0_32) == 1096, "");
struct s_1458c53e0_33 {
    uint8_t _pad_0x0[2080];
    uint64_t f0x820_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c53e0_33) == 2088, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1400016d0_33;

void sub_1458c5350(uint32_t a1, struct s_1458c5350_1 *a2);
int32_t sub_1458c53e0(void *a1);
int32_t sub_1458c5400(struct s_140054d50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
