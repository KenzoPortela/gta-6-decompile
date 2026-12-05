#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8ac10_1 s_1400016d0_33
#define s_141c8ac10_32 s_1400016d0_33
#define s_141c8ac10_38 s_1402112f0_0
#define s_141c8ac10_0 s_141140fe0_0
#define s_141c8ac10_34 s_140007340_32
#define s_141c8ac10_36 s_1400b3550_56
#define s_141c8ac10_39 s_140003c30_33
#define s_141c8ac10_40 s_140003340_34
#define s_141c8ac10_41 s_141130340_32
#define s_141c8ac10_42 s_140051d40_34
#define s_141c8ac10_43 s_1401004e0_35
#define s_141c8ac10_44 s_1400f9c40_32
#define s_141c8ac10_46 s_1400eedf0_33
#define s_141c8ac10_47 s_14000b5b0_32
#define s_141c8ac10_48 s_14000b5b0_32

struct s_141c8ac10_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ac10_33) == 4232, "");
struct s_141c8ac10_37 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1345];
    uint8_t f0x5b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ac10_37) == 1458, "");
struct s_141c8ac10_45 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8ac10_45) == 4592, "");
#define s_141c8ac10_35 class_1463e5de0

struct s_141140fe0_0;
struct s_1400016d0_33;

int32_t sub_141c8ac10(struct s_141c8ac10_0 *a1, struct s_141c8ac10_1 *a2, uint8_t a3);
int8_t sub_141c8b2b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
