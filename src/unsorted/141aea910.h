#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aeaa30_34 s_1400016d0_33
#define s_141aeaad0_39 s_14043a470_0
#define s_141aeaa30_33 s_1417754e0_32
#define s_141aeaad0_32 s_1417754e0_32
#define s_141aeaad0_33 s_1417754e0_34
#define s_141aeaa30_32 s_1417757e0_33
#define s_141aea910_32 s_1404393b0_37
#define s_141aea910_35 s_1400535c0_34
#define s_141aea9e0_1 s_14001cf20_0
#define s_141aeaad0_38 s_140312370_33
#define s_141aeaad0_40 s_140014c20_0
#define s_141aeaad0_43 s_1400535c0_34

struct s_141aea910_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aea910_33) == 40, "");
struct s_141aea910_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aea910_34) == 48, "");
struct s_141aeaad0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeaad0_35) == 138, "");
struct s_141aeaad0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeaad0_36) == 16, "");
struct s_141aeaad0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeaad0_37) == 242, "");
struct s_141aeaad0_41 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeaad0_41) == 138, "");
struct s_141aeaad0_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeaad0_42) == 16, "");
#define s_141aeaa30_0 class_1465c4300
#define s_141aeaad0_0 class_1465c4300
#define s_141aeaad0_34 class_1465c6350

struct class_1465c4300;
struct s_14001cf20_0;

extern const uint8_t g_1465c4368[];
extern uint32_t g_149a9d690;

void sub_141aea9e0(int32_t a1, struct s_141aea9e0_1 *a2);
void sub_141aeaa30(struct class_1465c4300 *a1);
void sub_141aeaad0(struct class_1465c4300 *a1);

#ifdef __cplusplus
}
#endif
