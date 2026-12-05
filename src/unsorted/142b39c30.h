#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b39c30_32 s_140002320_36
#define s_142b39c30_33 s_1400668b0_32
#define s_142b39c30_35 s_14000b830_32
#define s_142b39c30_36 s_14002eb40_36
#define s_142b39c30_38 s_14000b830_32
#define s_142b39c30_39 s_1401aded0_32
#define s_142b39c30_40 s_1401aded0_32
#define s_142b39c30_42 s_1412192d0_34
#define s_142b39c30_44 s_14000b830_32
#define s_142b39c30_46 s_140054f30_32
#define s_142b39c30_48 s_140054fa0_32
#define s_142b39c30_49 s_140051d40_34
#define s_142b39c30_50 s_1412192d0_34
#define s_142b39c30_52 s_14000b830_32
#define s_142b39c30_53 s_142b39c30_45
#define s_142b39c30_54 s_1400095e0_32
#define s_142b39c30_57 s_14000b830_32
#define s_142b39c30_58 s_142b39c30_45
#define s_142b39c30_59 s_140057960_0
#define s_142b39c30_60 s_140057960_0
#define s_142b3b920_0 s_140268300_33

struct s_142b39c30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_34) == 40, "");
struct s_142b39c30_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_37) == 40, "");
struct s_142b39c30_41 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_41) == 408, "");
struct s_142b39c30_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_43) == 40, "");
struct s_142b39c30_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_45) == 53, "");
struct s_142b39c30_47 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_47) == 144, "");
struct s_142b39c30_51 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_51) == 40, "");
struct s_142b39c30_55 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_55) == 56, "");
struct s_142b39c30_56 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39c30_56) == 40, "");

struct s_140268300_33;

extern uint32_t g_147bd87d0;
extern uint32_t g_147bd87d4;
extern uint8_t g_147bd8830[];
extern uint8_t g_147bd8838[];
extern uint8_t g_147bd883c[];
extern uint32_t g_147bdb930;

void sub_142b39c30(void);
struct s_142b3b920_0 *sub_142b3b920(struct s_142b3b920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
