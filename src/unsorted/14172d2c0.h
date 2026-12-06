#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172d400_32 s_1406b19e0_16
#define s_14172d2c0_33 s_140057c80_38

struct s_14172d2c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172d2c0_32) == 20, "");
struct s_14172d400_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172d400_0) == 44, "");
#define s_14172d2c0_0 class_146550380

#define s_14172d2c0_0 class_146550380
struct class_146550380;
struct s_14172d400_0;

void sub_14172d2c0(struct s_14172d2c0_0 *a1, uint64_t a2);
void sub_14172d400(struct s_14172d400_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
