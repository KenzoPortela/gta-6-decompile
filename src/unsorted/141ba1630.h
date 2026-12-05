#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba1630_1 s_1400016d0_33
#define s_141ba17a0_32 s_1400016d0_33
#define s_141ba1860_33 s_1400016d0_33
#define s_141ba1860_34 s_1400016d0_33
#define s_141ba1860_43 s_1401eb240_34
#define s_141ba1630_0 s_1411d1260_0
#define s_141ba17a0_0 s_1411d1260_0
#define s_141ba1860_0 s_1411d1260_0
#define s_141ba1860_32 s_140001550_32
#define s_141ba1860_35 s_140003a10_33
#define s_141ba1860_36 s_140003a10_33
#define s_141ba1860_37 s_140003a10_33
#define s_141ba1860_38 s_140003fc0_33
#define s_141ba1860_39 s_140150ff0_33
#define s_141ba1860_42 s_14002eb40_36
#define s_141ba1860_45 s_1400b1780_35
#define s_141ba1860_47 s_14114e680_34
#define s_1417a0950_2 s_1400016d0_33

struct s_141ba1860_40 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1860_40) == 144, "");
struct s_141ba1860_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1860_41) == 44, "");
struct s_141ba1860_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba1860_44) == 24, "");
#define s_141ba1860_46 class_146377ed0

struct class_1466652d0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141ba1630(struct class_1466652d0 *a1, struct s_141ba1630_1 *a2, struct s_1417a0950_2 *a3);
int32_t sub_141ba17a0(struct class_1466652d0 *a1);
void sub_141ba1860(struct class_1466652d0 *a1);

#ifdef __cplusplus
}
#endif
