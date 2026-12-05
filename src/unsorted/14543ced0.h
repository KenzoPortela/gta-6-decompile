#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14543ced0_33 s_14002cd70_0
#define s_14543ced0_36 s_14002cd70_0
#define s_14543ced0_39 s_14002cd70_0
#define s_14543ced0_43 s_14002cd70_0
#define s_14543ced0_58 s_14002cd70_0
#define s_14543ced0_59 s_14002cd70_0
#define s_14543ced0_32 s_14002eb40_35
#define s_14543ced0_35 s_140038650_32
#define s_14543ced0_38 s_140038650_32
#define s_14543ced0_45 s_140115100_35
#define s_14543ced0_1 s_140831c50_44
#define s_14543ced0_0 s_1450df7d0_32
#define s_14543ced0_37 s_14543ced0_34
#define s_14543ced0_40 s_14002d130_34
#define s_14543ced0_41 s_14012ffe0_33
#define s_14543ced0_42 s_140006130_32
#define s_14543ced0_44 s_140006130_32
#define s_14543ced0_46 s_1400955c0_34
#define s_14543ced0_47 s_1406c26a0_32
#define s_14543ced0_48 s_1406c26a0_32
#define s_14543ced0_49 s_1400955c0_34
#define s_14543ced0_51 s_140be6a90_32
#define s_14543ced0_52 s_140be6a90_32
#define s_14543ced0_53 s_1411fd510_41
#define s_14543ced0_54 s_1411fd510_41
#define s_14543ced0_55 s_1400955c0_34
#define s_14543ced0_56 s_1400955c0_34
#define s_14543ced0_57 s_14002d130_34

struct s_14543ced0_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[526];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543ced0_34) == 623, "");
struct s_14543ced0_50 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543ced0_50) == 224, "");
struct s_14543ced0_60 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543ced0_60) == 34, "");

struct s_1450df7d0_32;
struct s_140831c50_44;

void sub_14543ced0(struct s_14543ced0_0 *a1, struct s_14543ced0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
