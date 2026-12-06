#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141353d50_35 s_140004430_0
#define s_141353d50_39 s_140004430_0
#define s_141353d50_55 s_140032520_39
#define s_141353d50_68 s_140032520_39
#define s_141353d50_73 s_140032520_39
#define s_141353d50_0 s_140369a80_0
#define s_141353d50_32 s_140001550_32
#define s_141353d50_33 s_140003a10_33
#define s_141353d50_36 s_140003a10_33
#define s_141353d50_37 s_140003a10_33
#define s_141353d50_38 s_140003a10_33
#define s_141353d50_40 s_140003a10_33
#define s_141353d50_41 s_140001550_33
#define s_141353d50_42 s_140003a10_33
#define s_141353d50_43 s_140003a10_33
#define s_141353d50_44 s_140003a10_33
#define s_141353d50_46 s_140003a10_33
#define s_141353d50_47 s_140003a10_33
#define s_141353d50_48 s_141353d50_45
#define s_141353d50_49 s_140003a10_33
#define s_141353d50_50 s_140003a10_33
#define s_141353d50_51 s_140003a10_33
#define s_141353d50_52 s_140003a10_33
#define s_141353d50_53 s_140003a10_33
#define s_141353d50_54 s_1401218b0_32
#define s_141353d50_56 s_140051bc0_32
#define s_141353d50_57 s_140003a10_33
#define s_141353d50_58 s_140003a10_33
#define s_141353d50_59 s_140003a10_33
#define s_141353d50_60 s_140003a10_33
#define s_141353d50_61 s_140003a10_33
#define s_141353d50_62 s_140003a10_33
#define s_141353d50_63 s_140003a10_33
#define s_141353d50_64 s_140003a10_33
#define s_141353d50_67 s_1401218b0_32
#define s_141353d50_69 s_140003a10_33
#define s_141353d50_72 s_1401218b0_32

struct s_141353d50_34 {
    uint8_t _pad_0x0[4312];
    uint8_t f0x10d8_8;
    uint8_t _pad_0x10d9[443];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353d50_34) == 4784, "");
struct s_141353d50_45 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353d50_45) == 72, "");
struct s_141353d50_65 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353d50_65) == 16, "");
struct s_141353d50_66 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353d50_66) == 48, "");
struct s_141353d50_70 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353d50_70) == 16, "");
struct s_141353d50_71 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353d50_71) == 48, "");

struct s_140369a80_0;

extern v256_t g_148527b50;
extern uint64_t g_148527b70;
extern uint32_t g_148527b78;
extern v256_t g_148527b7c;
extern uint32_t g_148527b9c;
extern uint32_t g_148527bb0;

int8_t sub_141353d40(struct s_141353d50_0 *a1);
int8_t sub_141353d50(struct s_141353d50_0 *a1);

#ifdef __cplusplus
}
#endif
