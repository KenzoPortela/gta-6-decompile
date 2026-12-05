#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144902da0_34 s_1404c5ed0_33
#define s_144902da0_38 s_1407f4f10_0
#define s_144902da0_39 s_1407f4f10_0
#define s_144902da0_32 s_1408c7210_32
#define s_144903390_32 s_1408c7210_32
#define s_144902da0_33 s_1408c7210_33
#define s_144903390_33 s_1408c7210_33
#define s_144902da0_35 s_1408c7210_34
#define s_144902da0_2 s_1408bb260_34
#define s_144902da0_36 s_140014250_35
#define s_144902da0_37 s_140051bc0_1
#define s_144902da0_41 s_14001de10_33
#define s_144902da0_42 s_14053e3d0_0
#define s_144902da0_43 s_14002cc50_32
#define s_144902da0_45 s_14001de10_33
#define s_144902da0_46 s_1400364b0_33
#define s_144902da0_47 s_140101200_32
#define s_144903390_34 s_140014250_35
#define s_144903390_35 s_1400c8190_36
#define s_144903390_36 s_1400189b0_35
#define s_144903390_37 s_1400189b0_35
#define s_144903390_39 s_1400189b0_35
#define s_144903390_40 s_1400189b0_35

struct s_144902d80_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144902d80_2) == 16, "");
struct s_144902da0_40 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144902da0_40) == 15160, "");
struct s_144902da0_44 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144902da0_44) == 15160, "");
struct s_144903390_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144903390_38) == 32, "");
#define s_144902da0_0 class_146697fb0
#define s_144903390_0 class_146697fb0

struct class_146697fb0;
struct s_144902d80_2;
struct s_1408bb260_34;

void sub_144902da0(struct class_146697fb0 *a1, uint32_t a2, struct s_144902da0_2 *a3);
void sub_144903390(struct class_146697fb0 *a1);

#ifdef __cplusplus
}
#endif
