#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ae6e0_32 s_1401a14c0_0
#define s_1438ae6e0_33 s_1401a14c0_0
#define s_1438ae6e0_34 s_140004ce0_1
#define s_1438ae6e0_37 s_14004cb50_0
#define s_1438ae6e0_38 s_140050480_35
#define s_1438ae6e0_39 s_140245e50_32

struct s_1438ae6e0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ae6e0_35) == 16, "");
struct s_1438ae6e0_36 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ae6e0_36) == 96, "");
#define s_1438ae6e0_0 class_14651a0e0

struct class_14651a0e0;

void sub_1438ae6e0(struct class_14651a0e0 *a1);

#ifdef __cplusplus
}
#endif
