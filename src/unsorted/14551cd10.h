#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14551cd10_32 s_1401338a0_32
#define s_14551cd10_33 s_1401338a0_32
#define s_14551cd10_35 s_140002320_36
#define s_14551cd10_37 s_1422e0350_35
#define s_14551cd10_38 s_140006c10_32
#define s_14551cd10_39 s_140014c20_0

struct s_14551cd10_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[115];
    uint8_t f0x7f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551cd10_34) == 128, "");
struct s_14551cd10_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551cd10_36) == 52, "");
#define s_14551cd10_40 class_146628a10
#define s_14551cd10_41 class_146628a10

void sub_14551cd10(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
