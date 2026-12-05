#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414aa460_1 s_1412200e0_1
#define s_1414aa460_0 s_140005030_32
#define s_1414aa460_33 s_1400682f0_33
#define s_1414aa460_34 s_1403c84d0_41
#define s_1414aa460_35 s_1414aa460_32
#define s_1414aa460_36 s_1400682f0_33
#define s_1414aa460_37 s_140003340_34
#define s_1414aa460_39 s_1400682f0_33
#define s_1414aa460_40 s_1403c84d0_41
#define s_1414aa460_42 s_1400682f0_33
#define s_1404dea80_0 s_140066dc0_0
#define s_141220200_2 s_140754e20_0
#define s_141316fe0_1 s_1400016d0_33

struct s_1414aa460_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[38];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[44];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa460_32) == 186, "");
struct s_1414aa460_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[38];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[44];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa460_38) == 186, "");
struct s_1414aa460_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[38];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa460_41) == 132, "");

struct s_140066dc0_0;
struct s_140754e20_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_1412200e0_1;

void sub_1414aa3e0(struct s_1404dea80_0 *a1, struct s_1414aa460_1 *a2, struct s_141220200_2 *a3, struct s_141316fe0_1 *a4);
void sub_1414aa430(struct s_1404dea80_0 *a1, uint32_t a2);
void sub_1414aa460(struct s_1414aa460_0 *a1, struct s_1414aa460_1 *a2, struct s_141220200_2 *a3, struct s_141316fe0_1 *a4);

#ifdef __cplusplus
}
#endif
