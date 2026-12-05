#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd3ae0_0 s_1400016d0_33
#define s_141bd3c00_32 s_1400016d0_33
#define s_141bd3c00_38 s_1400b2bd0_32
#define s_141bd3c00_43 s_1400b2bd0_32
#define s_141bd3c00_33 s_1401eb240_34
#define s_141bd3c00_39 s_1401eb240_34
#define s_141bd3ae0_32 s_140007b80_0
#define s_141bd3ae0_34 s_1400b1780_35
#define s_141bd3ae0_39 s_140057c80_38
#define s_141bd3ae0_40 s_1401ee9a0_33
#define s_141bd3c00_0 s_14194d230_0
#define s_141bd3c00_34 s_140007b80_0
#define s_141bd3c00_36 s_1400b1780_35
#define s_141bd3c00_41 s_1400b1780_35

struct s_141bd3ae0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3ae0_33) == 24, "");
struct s_141bd3ae0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3ae0_35) == 128, "");
struct s_141bd3ae0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3ae0_36) == 48, "");
struct s_141bd3ae0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3ae0_37) == 282, "");
struct s_141bd3ae0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3ae0_38) == 24, "");
struct s_141bd3c00_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3c00_35) == 24, "");
struct s_141bd3c00_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3c00_40) == 24, "");
#define s_141bd3c00_37 class_146396a60
#define s_141bd3c00_42 class_146396a60

struct s_1400016d0_33;
struct s_14194d230_0;

extern const uint8_t g_1466cea40[];

void *sub_141bd3ae0(struct s_141bd3ae0_0 *a1);
void *sub_141bd3c00(struct s_141bd3c00_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
