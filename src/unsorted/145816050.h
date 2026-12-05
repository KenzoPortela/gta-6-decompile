#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145816050_32 s_1400016d0_33
#define s_145816050_34 s_140001440_32
#define s_145816050_35 s_140001440_32
#define s_145816050_37 s_14078daa0_50
#define s_145816050_38 s_14003d350_38
#define s_145816270_32 s_140001440_32

struct s_145816050_33 {
    uint8_t _pad_0x0[1356];
    uint8_t f0x54c_8;
    uint8_t _pad_0x54d[171];
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint32_t f0x600_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145816050_33) == 1540, "");
struct s_145816050_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145816050_36) == 4264, "");
#define s_145816050_0 class_14666a240
#define s_145816270_0 class_14666a240

struct class_14666aed0;

void sub_145816050(struct class_14666aed0 *a1);
int8_t sub_145816270(struct class_14666aed0 *a1);

#ifdef __cplusplus
}
#endif
