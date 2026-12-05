#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c4a80_0 s_1400016d0_33
#define s_1453c4a80_38 s_140217560_32
#define s_1453c4a80_1 s_140217560_33
#define s_1453c4a80_34 s_140003340_34
#define s_1453c4a80_35 s_140d660f0_32
#define s_1453c4a80_36 s_1400065c0_32
#define s_1453c4a80_37 s_140d660f0_32
#define s_1453c4a80_39 s_14003aff0_32
#define s_1453c4a80_40 s_14003aff0_32
#define s_1453c4a80_42 s_14025e1e0_0
#define s_1453c4a80_44 s_14025e1e0_0
#define s_1453c4a80_45 s_1453c4a80_43
#define s_1453c4a80_46 s_1453c4a80_43
#define s_1453c5110_32 s_140057c80_38
#define s_1453c5130_0 s_140d660f0_32

struct s_1453c4a80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4a80_32) == 36, "");
struct s_1453c4a80_33 {
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
    uint8_t _pad_0x844[4];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4a80_33) == 2128, "");
struct s_1453c4a80_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4a80_41) == 24, "");
struct s_1453c4a80_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4a80_43) == 24, "");

struct s_1400016d0_33;
struct s_140217560_33;
struct s_140d660f0_32;

void sub_1453c4a80(struct s_1453c4a80_0 *a1, struct s_1453c4a80_1 *a2, uint64_t a3, void *a4, uint8_t a5);
int32_t sub_1453c5110(int32_t a1, uint64_t a2, int32_t a3);
int32_t sub_1453c5130(struct s_1453c5130_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
