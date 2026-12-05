#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450d7cd0_35 s_140004430_0
#define s_1450d7cd0_32 s_140001550_32
#define s_1450d7cd0_33 s_140003a10_33
#define s_1450d7cd0_34 s_1400313f0_36
#define s_1450d7cd0_36 s_14002eb40_36
#define s_1450d7cd0_37 s_140003a10_33
#define s_1450d7cd0_38 s_14002eb40_36
#define s_1450d7cd0_39 s_140003a10_33
#define s_1450d7cd0_40 s_14002eb40_36
#define s_1450d7cd0_41 s_140003a10_33
#define s_1450d7cd0_42 s_14002eb40_36
#define s_1450d7cd0_43 s_140003a10_33
#define s_1450d7cd0_44 s_14002eb40_36
#define s_1450d7cd0_45 s_140003a10_33
#define s_1450d7cd0_46 s_14002eb40_36
#define s_1450d7cd0_47 s_140003a10_33
#define s_1450d7cd0_48 s_14002eb40_36
#define s_1450d7cd0_49 s_140003a10_33
#define s_1450d7cd0_50 s_14002eb40_36
#define s_1450d7cd0_52 s_140003a10_33
#define s_1450d7cd0_54 s_14002eb40_36
#define s_1450d7cd0_55 s_140003a10_33
#define s_1450d7cd0_56 s_14002eb40_36
#define s_1450d7cd0_57 s_140003a10_33
#define s_1450d7cd0_58 s_14002eb40_36
#define s_1450d7cd0_59 s_140003a10_33
#define s_1450d7cd0_60 s_14002eb40_36
#define s_1450d7cd0_61 s_140003a10_33
#define s_1450d7cd0_62 s_14002eb40_36
#define s_1450d7cd0_64 s_140003a10_33
#define s_1450d7cd0_65 s_14002eb40_36
#define s_1450d7cd0_66 s_140003a10_33
#define s_1450d7cd0_67 s_14002eb40_36
#define s_1450d7cd0_68 s_140003a10_33
#define s_1450d7cd0_69 s_14002eb40_36
#define s_1450d7cd0_70 s_140003a10_33
#define s_1450d7cd0_71 s_14002eb40_36
#define s_1450d7cd0_72 s_140003a10_33
#define s_1450d7cd0_73 s_14002eb40_36
#define s_1450d7cd0_74 s_140003a10_33
#define s_1450d7cd0_75 s_14002eb40_36
#define s_1450d7cd0_76 s_140003a10_33
#define s_1450d7cd0_77 s_14002eb40_36
#define s_1450d7cd0_78 s_14002eb40_36
#define s_1450d7cd0_79 s_140003a10_33
#define s_1450d7cd0_80 s_14002eb40_36
#define s_1450d7cd0_81 s_140003a10_33
#define s_1450d7cd0_82 s_14002eb40_36
#define s_1450d7cd0_83 s_140003a10_33
#define s_1450d7cd0_84 s_14002eb40_36
#define s_1450d7cd0_85 s_140003a10_33
#define s_1450d8bc0_0 s_1450d8ba0_0

struct s_1450d7cd0_51 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[7];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450d7cd0_51) == 29, "");
struct s_1450d7cd0_53 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[241];
    uint8_t f0x1f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450d7cd0_53) == 506, "");
struct s_1450d7cd0_63 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[241];
    uint8_t f0x1f9_8;
    uint8_t _pad_0x1fa[32670];
    uint8_t f0x8198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450d7cd0_63) == 33177, "");
struct s_1450d8ba0_0 {
    uint8_t _pad_0x0[506];
    uint8_t f0x1fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450d8ba0_0) == 507, "");

struct s_1450d8ba0_0;
struct s_1450d8ba0_0;

extern uint16_t g_14751f5f0;
extern uint16_t g_14751f5f2;
extern uint16_t g_14751f5f4;
extern uint16_t g_14751f5f6;
extern uint16_t g_14751f5f8;
extern uint16_t g_14751f5fa;
extern uint16_t g_14751f5fc;
extern uint16_t g_14751f5fe;
extern uint16_t g_14751f600;
extern uint16_t g_149ff00b0;
extern uint16_t g_149ff00b2;
extern uint64_t g_14a01ad88;
extern uint16_t g_14a01ad98;
extern uint16_t g_14a01ad9a;
extern uint16_t g_14a01ad9c;
extern uint16_t g_14a01ad9e;
extern uint8_t g_14a01ada0[];
extern uint16_t g_14a01ada2;

void sub_1450d7cd0(void);
void *sub_1450d8b90(uint64_t a1);
void *sub_1450d8ba0(struct s_1450d8ba0_0 *a1);
void *sub_1450d8bc0(struct s_1450d8bc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
