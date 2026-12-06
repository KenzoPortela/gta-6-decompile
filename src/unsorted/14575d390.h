#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575d660_0 s_14361c290_32
#define s_14575d9a0_33 s_1456a22c0_32
#define s_14575d390_1 s_140014c20_0
#define s_14575d390_32 s_140001440_32
#define s_14575d660_32 s_14016a500_39
#define s_14575d6a0_32 s_14361ce80_32
#define s_14575d9a0_32 s_140001440_32
#define s_14361c290_32 s_140001440_32

struct s_14575d6a0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575d6a0_33) == 64, "");
#define s_14575d9a0_0 class_14647ab10

struct class_14647ab10;
struct s_140014c20_0;
struct s_140001440_32;

void *sub_14575d660(struct s_14575d660_0 *a1);
uint64_t sub_14575d9a0(struct class_14647ab10 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
