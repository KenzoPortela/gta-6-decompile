#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c43620_33 s_14148cf00_2
#define s_144c43620_34 s_14023f840_35
#define s_144c43620_35 s_140001440_32
#define s_144c43620_37 s_140003340_34

struct s_144c43620_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c43620_1) == 144, "");
struct s_144c43620_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c43620_32) == 89, "");
struct s_144c43620_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c43620_36) == 32, "");

struct class_146715420;
struct s_144c43620_1;


#ifdef __cplusplus
}
#endif
