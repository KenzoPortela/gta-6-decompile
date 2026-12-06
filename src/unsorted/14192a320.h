#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192a320_32 s_1400016d0_33
#define s_14192a320_33 s_140003c30_33

struct s_14192a390_0 {
    uint8_t _pad_0x0[1768];
    uint16_t f0x6e8_16;
    uint8_t f0x6ea_8;
    uint8_t _pad_0x6eb[1];
    uint64_t f0x6ec_64;
    uint32_t f0x6f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192a390_0) == 1784, "");
#define s_14192a320_0 class_1463ca1c0

#define s_14192a320_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_14192a390_0;

void sub_14192a320(struct s_14192a320_0 *a1);
void sub_14192a390(struct s_14192a390_0 *a1);

#ifdef __cplusplus
}
#endif
