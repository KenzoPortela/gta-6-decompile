#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d4b60_1 s_1414d48c0_1
#define s_1414d4be0_0 s_1414d48c0_1
#define s_1414d4b10_2 s_140007b80_0
#define s_1414d4b60_32 s_140001550_33
#define s_1414d4be0_1 s_140007b80_0

struct s_1414d48c0_0 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[44];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[44];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[44];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[44];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[44];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[44];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[44];
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d48c0_0) == 648, "");
struct s_1414d48c0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d48c0_1) == 42, "");

struct s_1414d48c0_0;
struct s_1414d48c0_1;
struct s_140007b80_0;
struct s_1414d48c0_1;
struct s_1414d48c0_1;
struct s_140007b80_0;

void sub_1414d48c0(struct s_1414d48c0_0 *a1, struct s_1414d48c0_1 *a2);
void sub_1414d4b10(void *a1, uint16_t a2, struct s_1414d4b10_2 *a3, uint64_t a4);
void sub_1414d4b60(void *a1, struct s_1414d4b60_1 *a2);
void sub_1414d4be0(struct s_1414d4be0_0 *a1, struct s_1414d4be0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
