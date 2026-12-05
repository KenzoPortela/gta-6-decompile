#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ecc70_32 s_1406ec580_32

struct s_1458ecc70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ecc70_33) == 153, "");
#define s_1458ecc70_0 class_1465bfbc0

struct class_1465bf760;

void sub_1458ecc70(struct class_1465bf760 *a1);

#ifdef __cplusplus
}
#endif
