#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142450f40_0 s_1400016d0_33
#define s_142451210_2 s_140196350_32
#define s_142451300_2 s_1402232b0_2
#define s_142450f40_32 s_1400019e0_34
#define s_142451010_32 s_140001440_34
#define s_142451010_34 s_140001440_32
#define s_1404a7310_0 s_14018e5b0_0
#define s_1451fcd90_0 s_1411cdc90_1
#define s_1411cdc90_1 s_1407e85d0_32

struct s_142451010_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451010_0) == 24, "");
struct s_142451010_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451010_33) == 120, "");
struct s_142451010_35 {
    uint8_t _pad_0x0[1863];
    uint8_t f0x747_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451010_35) == 1864, "");

struct s_14018e5b0_0;
struct s_1400016d0_33;
struct s_142451010_0;
struct s_140196350_32;
struct s_1402232b0_2;
struct s_1407e85d0_32;

void sub_142450f30(struct s_142450f40_0 *a1, uint128_t a2);
void sub_142450f40(struct s_142450f40_0 *a1, uint32_t a2, float a3);
uint64_t sub_142451010(struct s_142451010_0 *a1);
void sub_142451170(struct s_1451fcd90_0 *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_142451210(struct s_1404a7310_0 *a1, void *a2, struct s_142451210_2 *a3, uint128_t a4);
void sub_142451300(void *a1, uint128_t a2, struct s_142451300_2 *a3);
void sub_142451360(struct s_142450f40_0 *a1);

#ifdef __cplusplus
}
#endif
