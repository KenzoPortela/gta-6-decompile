#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141275c30_37 s_140004430_0
#define s_141275e50_35 s_140004430_0
#define s_141275c30_36 s_140032520_39
#define s_141275c30_40 s_140032520_39
#define s_141275c30_42 s_140032520_39
#define s_141275c30_43 s_140032520_39
#define s_141275e50_39 s_140032520_39
#define s_141275e50_41 s_140032520_39
#define s_141275e50_44 s_140032520_39
#define s_141275e50_47 s_140032520_39
#define s_141275e50_49 s_140032520_39
#define s_141275e50_51 s_140032520_39
#define s_141275e50_53 s_140032520_39
#define s_141275e50_55 s_140032520_39
#define s_141275c30_32 s_140001550_32
#define s_141275c30_33 s_140003a10_33
#define s_141275c30_34 s_14005a470_37
#define s_141275c30_35 s_1400313f0_36
#define s_141275c30_38 s_14005a470_37
#define s_141275c30_39 s_1401218b0_32
#define s_141275c30_41 s_1401218b0_32
#define s_141275e50_32 s_140001550_32
#define s_141275e50_33 s_140003a10_33
#define s_141275e50_34 s_1400313f0_36
#define s_141275e50_38 s_1401218b0_32
#define s_141275e50_40 s_1401218b0_32
#define s_141275e50_43 s_1401218b0_32
#define s_141275e50_46 s_1401218b0_32
#define s_141275e50_48 s_140118cb0_43
#define s_141275e50_50 s_1401218b0_32
#define s_141275e50_52 s_1401218b0_32
#define s_141275e50_54 s_1401218b0_32

struct s_141275c30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1];
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[1];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275c30_0) == 164, "");
struct s_141275e50_0 {
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[34];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275e50_0) == 160, "");
struct s_141275e50_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275e50_36) == 48, "");
struct s_141275e50_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275e50_37) == 48, "");
struct s_141275e50_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275e50_42) == 48, "");
struct s_141275e50_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141275e50_45) == 48, "");

struct s_141275c30_0;
struct s_141275e50_0;

extern uint16_t g_147b993d2;
extern uint16_t g_147b993d6;
extern uint16_t g_147b993d8;
extern uint16_t g_147b993dc;
extern uint16_t g_147b993e0;
extern uint16_t g_147b993e2;
extern uint16_t g_147b993e8;
extern uint16_t g_147b993ea;
extern uint16_t g_147b993ec;
extern uint64_t g_147b993f8;
extern uint64_t g_147b99408;
extern uint64_t g_147b99418;
extern uint64_t g_147b99428;

void sub_141275c30(struct s_141275c30_0 *a1);
void sub_141275e50(struct s_141275e50_0 *a1);

#ifdef __cplusplus
}
#endif
