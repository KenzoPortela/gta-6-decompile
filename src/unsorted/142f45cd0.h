#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f45cf0_1 s_1400016d0_33
#define s_142f45d60_1 s_1400016d0_33
#define s_142f45d60_36 s_1400016d0_33
#define s_142f45cd0_0 s_140005030_32
#define s_142f45cf0_32 s_1408876e0_33
#define s_142f45d50_0 s_140005030_32
#define s_142f45d60_32 s_140001550_32
#define s_142f45d60_35 s_1402eb9d0_33
#define s_142f45d60_37 s_140003a10_33
#define s_142f45d60_38 s_1403ea020_36
#define s_142f45d60_39 s_140001440_32
#define s_142f45d60_40 s_140050480_35
#define s_142f45d60_41 s_1400019e0_34
#define s_142f46f60_32 s_140001440_34
#define s_142f46ff0_32 s_140001440_34
#define s_142f46ff0_34 s_1403ea020_36

struct s_142f45d60_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f45d60_33) == 4264, "");
struct s_142f45d60_34 {
    uint8_t _pad_0x0[14808];
    uint32_t f0x39d8_32;
    uint8_t _pad_0x39dc[380];
    uint32_t f0x3b58_32;
    uint32_t f0x3b5c_32;
    uint8_t _pad_0x3b60[40];
    uint32_t f0x3b88_32;
    uint8_t _pad_0x3b8c[24];
    uint8_t f0x3ba4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f45d60_34) == 15269, "");
struct s_142f46f60_33 {
    uint8_t _pad_0x0[45576];
    uint32_t f0xb208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f46f60_33) == 45580, "");
struct s_142f46ff0_33 {
    uint8_t _pad_0x0[45683];
    uint8_t f0xb273_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f46ff0_33) == 45684, "");
#define s_142f45cf0_0 class_146399310
#define s_142f45d60_0 class_146399310

struct class_146399310;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_1400016d0_33;

extern uint32_t g_14a94affc;
extern uint32_t g_14a94b2fc;

uint64_t sub_142f45cd0(struct s_142f45cd0_0 *a1);
int8_t sub_142f45cf0(struct class_146399310 *a1, struct s_142f45cf0_1 *a2);
uint64_t sub_142f45d50(struct s_142f45d50_0 *a1);
void sub_142f45d60(struct class_146399310 *a1, struct s_142f45d60_1 *a2);
uint64_t sub_142f46f60(uint32_t a1, uint64_t a2);
void sub_142f46ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
