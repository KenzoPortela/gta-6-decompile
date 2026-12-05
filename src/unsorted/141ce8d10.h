#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce8d10_2 s_140609c80_0
#define s_141ce8d10_0 s_140003730_35
#define s_141ce8d10_32 s_14059f250_1
#define s_141ce8d10_34 s_1400720b0_37
#define s_141ce8d10_35 s_140003fc0_0
#define s_141ce8d10_38 s_140006c10_32
#define s_141ce8d10_40 s_140057c80_38
#define s_141ce8d10_41 s_1400682f0_33
#define s_141ce8d10_42 s_140003340_34
#define s_141ce8d10_43 s_140003fc0_0
#define s_141ce8d10_45 s_140003730_35

struct s_141ce8d10_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[9];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce8d10_36) == 50, "");
struct s_141ce8d10_39 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce8d10_39) == 48, "");
struct s_141ce8d10_44 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce8d10_44) == 66, "");
#define s_141ce8d10_33 class_146393b60
#define s_141ce8d10_37 class_146396ed0

struct s_140003730_35;
struct s_140609c80_0;

extern const uint8_t g_14655d180[];

__regs_t sub_141ce8d10(struct s_141ce8d10_0 *a1, uint32_t a2, struct s_141ce8d10_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
