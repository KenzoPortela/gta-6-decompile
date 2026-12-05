#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142760990_41 s_140004430_0
#define s_142760990_40 s_140032520_39
#define s_142760990_48 s_140032520_39
#define s_142760990_1 s_140135120_38
#define s_142760990_32 s_140001550_32
#define s_142760990_35 s_1400065c0_32
#define s_142760990_37 s_1401218b0_32
#define s_142760990_38 s_140003a10_33
#define s_142760990_39 s_1400313f0_36
#define s_142760990_42 s_140003a10_33
#define s_142760990_43 s_140003a10_33
#define s_142760990_44 s_14002eb40_36
#define s_142760990_45 s_140003a10_33
#define s_142760990_46 s_140003a10_33
#define s_142760990_50 s_140003a10_33
#define s_142760990_51 s_140003a10_33
#define s_142760990_52 s_140003a10_33
#define s_142760ec0_32 s_140001550_32
#define s_142760ec0_33 s_140003a10_33
#define s_142760ec0_34 s_1400313f0_36
#define s_142760ec0_35 s_140003a10_33

struct s_142760990_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142760990_0) == 48, "");
struct s_142760990_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[176];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[356];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[92];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[52];
    uint32_t f0x2c4_32;
    uint8_t f0x2c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142760990_33) == 713, "");
struct s_142760990_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142760990_34) == 24, "");
struct s_142760990_36 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142760990_36) == 8, "");
struct s_142760990_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3160];
    uint64_t f0xc60_64;
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142760990_47) == 3192, "");
struct s_142760990_49 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142760990_49) == 104, "");

struct s_142760990_0;
struct s_140135120_38;

extern uint8_t g_1477e6f90[];
extern uint16_t g_148f02db2;
extern uint16_t g_148f02db8;

void sub_142760990(struct s_142760990_0 *a1, struct s_142760990_1 *a2);
void sub_142760ec0(void);

#ifdef __cplusplus
}
#endif
