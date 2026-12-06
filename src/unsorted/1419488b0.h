#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419488b0_0 s_141435b20_0
#define s_141949720_1 s_141435b20_0
#define s_1419488b0_32 s_140001550_32
#define s_1419488b0_35 s_140f58280_34
#define s_1419488b0_36 s_140001550_33
#define s_1419488b0_38 s_1419488b0_37
#define s_1419488b0_39 s_1400095e0_32
#define s_1419488b0_40 s_1419488b0_37
#define s_1419488b0_41 s_1419488b0_37
#define s_1419488b0_42 s_1419488b0_37
#define s_1419488b0_43 s_1419488b0_37
#define s_1419488b0_44 s_1419488b0_37
#define s_1419488b0_45 s_1419488b0_37
#define s_1419488b0_46 s_1419488b0_37
#define s_1419488b0_47 s_1419488b0_37
#define s_1419488b0_48 s_140003a10_33
#define s_1419488b0_49 s_140003a10_33
#define s_1419488b0_50 s_1419488b0_37
#define s_1419488b0_51 s_140003a10_33
#define s_1419488b0_52 s_140003a10_33
#define s_1419488b0_53 s_140037f30_1
#define s_1419488b0_54 s_140037f30_1
#define s_1419488b0_55 s_141435c50_33
#define s_1419488b0_57 s_140001140_32
#define s_1419488b0_58 s_140001140_32
#define s_1419488b0_59 s_140037f30_1
#define s_1419488b0_60 s_140f58280_34
#define s_141949440_34 s_141949440_33
#define s_141949440_35 s_1400095e0_32
#define s_141949440_36 s_140001140_32
#define s_141949440_37 s_1419488b0_37
#define s_141949440_38 s_1419488b0_37
#define s_141949720_0 s_1400065c0_32

struct s_1419488b0_33 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
    uint8_t _pad_0xb4f8[8];
    uint32_t f0xb500_32;
    uint8_t _pad_0xb504[12];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419488b0_33) == 46360, "");
struct s_1419488b0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419488b0_34) == 16, "");
struct s_1419488b0_37 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419488b0_37) == 18, "");
struct s_1419488b0_56 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419488b0_56) == 16, "");
struct s_141949440_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949440_32) == 16, "");
struct s_141949440_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[11];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949440_33) == 60, "");

struct s_141435b20_0;
struct s_1400065c0_32;
struct s_141435b20_0;

extern uint8_t g_148d7ab9c[];
extern uint8_t g_148d7aba0[];
extern uint8_t g_148d7aba4[];

int32_t sub_1419488b0(struct s_1419488b0_0 *a1);
int32_t sub_141949440(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_141949720(struct s_141949720_0 *a1, struct s_141949720_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
