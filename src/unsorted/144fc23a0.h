#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc23a0_1 s_1400016d0_33
#define s_144fc23a0_42 s_1400016d0_33
#define s_144fc23a0_33 s_1400603b0_0
#define s_144fc23a0_32 s_14003eee0_32
#define s_144fc23a0_34 s_143d404b0_32
#define s_144fc23a0_37 s_140014c60_34
#define s_144fc23a0_39 s_140014c60_34
#define s_144fc23a0_41 s_140014c60_34
#define s_144fc23a0_44 s_140014c60_34
#define s_144fc23a0_46 s_140014c60_34

struct s_144fc23a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc23a0_35) == 332, "");
struct s_144fc23a0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc23a0_36) == 48, "");
struct s_144fc23a0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc23a0_38) == 48, "");
struct s_144fc23a0_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc23a0_40) == 48, "");
struct s_144fc23a0_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc23a0_43) == 48, "");
struct s_144fc23a0_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc23a0_45) == 48, "");
#define s_144fc2810_0 class_146500670

struct class_146500670;
struct s_1400016d0_33;

int8_t sub_144fc2800(uint8_t a1);
int8_t sub_144fc2810(struct class_146500670 *a1, uint8_t a2);
void *sub_144fc2820(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
