#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145492bf0_32 s_1400016d0_33
#define s_145492bf0_33 s_140948260_0
#define s_145492bf0_36 s_14001a900_38
#define s_145492bf0_37 s_140c9d210_34
#define s_145492bf0_38 s_140082520_32

struct s_145492bf0_34 {
    uint8_t _pad_0x0[104596];
    uint32_t f0x19894_32;
    uint8_t _pad_0x19898[280];
    uint32_t f0x199b0_32;
    uint8_t _pad_0x199b4[22];
    uint8_t f0x199ca_8;
    uint8_t _pad_0x199cb[4];
    uint8_t f0x199cf_8;
    uint8_t _pad_0x199d0[16];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145492bf0_34) == 104936, "");
#define s_145492bf0_35 class_1461f5e90
#define s_145492bf0_0 class_146627820

struct class_146627820;

int32_t sub_145492bf0(struct class_146627820 *a1);

#ifdef __cplusplus
}
#endif
