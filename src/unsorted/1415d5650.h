#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415d56a0_40 s_140007c20_0
#define s_1415d56a0_38 s_14002ca80_1
#define s_1415d56a0_32 s_140001550_32
#define s_1415d56a0_36 s_140001440_32
#define s_1415d56a0_39 s_140117ee0_0
#define s_1415d56a0_41 s_140054df0_33
#define s_1415d56a0_42 s_140001440_32
#define s_1415d56a0_44 s_140003730_35
#define s_1415d56a0_45 s_140002320_36
#define s_1415d56a0_46 s_140003730_35
#define s_1415d56a0_47 s_140002320_36
#define s_1415d5b70_32 s_14003d350_38
#define s_1415d5b70_33 s_1403cfa30_32
#define s_1415d5b70_34 s_1400019e0_34

struct s_1415d56a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d56a0_0) == 28, "");
struct s_1415d56a0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d56a0_33) == 80, "");
struct s_1415d56a0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d56a0_34) == 160, "");
struct s_1415d56a0_37 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d56a0_37) == 376, "");
struct s_1415d56a0_43 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d56a0_43) == 184, "");
struct s_1415d5b70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d5b70_0) == 76, "");
#define s_1415d56a0_35 class_146208640

struct s_1415d56a0_0;
struct s_1415d5b70_0;

extern uint32_t g_1499a62c8;
extern uint32_t g_1499a62cc;
extern uint32_t g_1499a62d4;
extern uint32_t g_1499a62d8;
extern uint32_t g_1499a62dc;
extern uint32_t g_1499a6340;
extern uint8_t g_1499a6344;
extern uint32_t g_1499a634c;
extern uint32_t g_1499a6350;
extern uint32_t g_1499a6354;
extern uint32_t g_1499a6358;
extern uint32_t g_1499a635c;
extern uint32_t g_1499a6360;

void sub_1415d5650(void *a1);
void sub_1415d56a0(struct s_1415d56a0_0 *a1);
void sub_1415d5b70(struct s_1415d5b70_0 *a1);

#ifdef __cplusplus
}
#endif
