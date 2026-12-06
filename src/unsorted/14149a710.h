#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149a710_0 s_140151590_0
#define s_14149a9d0_0 s_14000cce0_41

struct s_14149a870_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2280];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[20];
    uint64_t f0x92c_64;
    uint8_t _pad_0x934[20];
    uint32_t f0x948_32;
    uint32_t f0x94c_32;
    uint64_t f0x950_64;
    uint32_t f0x958_32;
    uint32_t f0x95c_32;
    uint64_t f0x960_64;
    uint32_t f0x968_32;
    uint32_t f0x96c_32;
    uint64_t f0x970_64;
    uint64_t f0x978_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a870_0) == 2432, "");
#define s_14149a710_32 class_146628a10

struct s_140151590_0;
struct s_14149a870_0;
struct s_14000cce0_41;

uint64_t sub_14149a710(struct s_14149a710_0 *a1, uint32_t a2, struct s_14149a870_0 *a3);
void sub_14149a870(struct s_14149a870_0 *a1);
void sub_14149a9d0(struct s_14149a9d0_0 *a1);

#ifdef __cplusplus
}
#endif
