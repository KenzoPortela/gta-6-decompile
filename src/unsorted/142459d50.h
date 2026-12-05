#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142459e10_1 s_1411b1900_1
#define s_142459d50_32 s_140003340_34
#define s_142459e10_32 s_1401cb630_33
#define s_142459e10_33 s_1400763f0_34
#define s_14245a1a0_2 s_1401a8fa0_47
#define s_14245a1a0_3 s_1401a3360_32
#define s_14245a1a0_33 s_140050480_35

struct s_142459d50_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[60];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142459d50_0) == 292, "");
struct s_142459d50_1 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[192];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142459d50_1) == 320, "");
struct s_142459e10_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[64];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[4];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[5];
    uint8_t f0x135_8;
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142459e10_0) == 311, "");
struct s_14245a1a0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[165];
    uint8_t f0x135_8;
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245a1a0_0) == 311, "");
struct s_14245a1a0_32 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245a1a0_32) == 760, "");

struct s_142459d50_0;
struct s_142459d50_1;
struct s_142459e10_0;
struct s_1411b1900_1;
struct s_14245a1a0_0;
struct s_1401a8fa0_47;
struct s_1401a3360_32;

extern uint8_t g_1475a0ce4;
extern uint8_t g_1475a0cf4;
extern uint8_t g_1475a0d04;
extern uint8_t g_1475a0d14;
extern uint8_t g_1475a0d24;
extern uint8_t g_1475a0d34;
extern uint8_t g_1475a0d44;
extern uint8_t g_1475a0d54;

int8_t sub_142459d50(struct s_142459d50_0 *a1, struct s_142459d50_1 *a2);
int32_t sub_142459e10(struct s_142459e10_0 *a1, struct s_142459e10_1 *a2);
int8_t sub_14245a120(void *a1, uint32_t a2);
void sub_14245a1a0(struct s_14245a1a0_0 *a1, void *a2, struct s_14245a1a0_2 *a3, struct s_14245a1a0_3 *a4);

#ifdef __cplusplus
}
#endif
