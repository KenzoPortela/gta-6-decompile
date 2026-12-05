#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a06d0_35 s_140004430_0
#define s_1414a06d0_56 s_140006660_38
#define s_1414a06d0_37 s_140032520_39
#define s_1414a06d0_38 s_140032520_39
#define s_1414a06d0_40 s_140032520_39
#define s_1414a06d0_41 s_140032520_39
#define s_1414a06d0_43 s_140032520_39
#define s_1414a06d0_45 s_140032520_39
#define s_1414a06d0_51 s_140032520_39
#define s_1414a06d0_52 s_140032520_39
#define s_1414a06d0_54 s_140032520_39
#define s_1414a06d0_57 s_140032520_39
#define s_1414a06d0_59 s_140032520_39
#define s_1414a06d0_53 s_140032520_50
#define s_1414a06d0_58 s_14047c8a0_0
#define s_1414a06d0_1 s_1409f6e80_1
#define s_1414a06d0_32 s_140001550_32
#define s_1414a06d0_33 s_140003a10_33
#define s_1414a06d0_34 s_140cf02b0_34
#define s_1414a06d0_36 s_1401218b0_32
#define s_1414a06d0_39 s_14005a470_37
#define s_1414a06d0_44 s_14005a470_37
#define s_1414a06d0_47 s_14002eb40_36
#define s_1414a06d0_48 s_140003a10_33
#define s_1414a06d0_55 s_140003a10_33

struct s_1414a06d0_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a06d0_42) == 30, "");
struct s_1414a06d0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a06d0_46) == 16, "");
struct s_1414a06d0_49 {
    uint8_t _pad_0x0[1820];
    union { uint32_t f0x71c_32; float f0x71c_f32; };
    uint32_t f0x720_32;
    union { uint32_t f0x724_32; float f0x724_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a06d0_49) == 1832, "");
struct s_1414a06d0_50 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3160];
    uint64_t f0xc60_64;
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[112];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a06d0_50) == 3322, "");

struct s_1409f6e80_1;

extern uint64_t g_1485642f8;
extern uint8_t g_148564310[];
extern uint16_t g_148564320;
extern uint16_t g_148564322;
extern uint16_t g_148564324;
extern uint16_t g_148564326;
extern uint16_t g_148564328;
extern uint16_t g_14856432a;
extern uint8_t g_14856432c;
extern uint8_t g_14856432d;
extern uint8_t g_14856432e;
extern uint16_t g_148564330;
extern uint8_t g_148564332;
extern uint8_t g_148564333;
extern uint8_t g_148564334;

void sub_1414a06c0(void *a1, struct s_1414a06d0_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_1414a06d0(uint64_t a1, struct s_1414a06d0_1 *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
