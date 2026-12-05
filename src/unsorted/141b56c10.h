#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b56cc0_35 s_1400016d0_33
#define s_141b56c10_32 s_1412d2090_32
#define s_141b56c10_33 s_1412d2090_33
#define s_141b56c10_1 s_1412d2090_1
#define s_141b56c10_34 s_1400525e0_33
#define s_141b56cc0_34 s_1400ca9a0_35
#define s_141b56cc0_36 s_1400019e0_34
#define s_1401ef860_0 s_1401ea720_1
#define s_144d9e2f0_0 s_1400525e0_35

struct s_141b56cc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56cc0_32) == 16, "");
struct s_141b56cc0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56cc0_33) == 72, "");
#define s_141b56c10_0 class_14651e490
#define s_141b56cc0_0 class_14651e490

struct s_1401ea720_1;
#define s_141b56c10_0 class_14651e490
struct class_14651e490;
struct s_1412d2090_1;
#define s_141b56cc0_0 class_14651e490
struct class_14651e490;
struct s_1400525e0_35;

void sub_141b56c10(struct s_141b56c10_0 *a1, struct s_141b56c10_1 *a2);
void sub_141b56cc0(struct s_141b56cc0_0 *a1, struct s_144d9e2f0_0 *a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4);

#ifdef __cplusplus
}
#endif
