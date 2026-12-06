#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ad480_32 s_14002fc40_0
#define s_1439ad2c0_32 s_1400019e0_34
#define s_1439ad3d0_0 s_14007c4d0_32
#define s_1439ad3d0_32 s_140002320_36
#define s_1439ad480_33 s_1403e7e90_32

struct s_1439ad480_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12216];
    uint32_t f0x2fc8_32;
    uint32_t f0x2fcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ad480_0) == 12240, "");
#define s_1439ad480_34 class_146628a10

struct class_14651f520;
struct s_14007c4d0_32;
struct s_1439ad480_0;

void sub_1439ad3d0(struct s_1439ad3d0_0 *a1);
uint64_t sub_1439ad480(struct s_1439ad480_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
