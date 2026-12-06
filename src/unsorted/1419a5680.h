#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a5730_1 s_1400016d0_33
#define s_1419a5780_32 s_14082a380_0
#define s_1419a5780_0 s_140003fc0_0

struct s_1419a5730_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a5730_0) == 44, "");
struct s_1419a5780_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a5780_33) == 32, "");

struct s_1419a5730_0;
struct s_1400016d0_33;
struct s_140003fc0_0;

extern uint8_t g_14a020ec0[];

uint64_t sub_1419a5680(struct s_1419a5730_1 *a1, void *a2);
int8_t class_146323560__vf3(uint64_t a1, uint32_t a2);
struct s_1419a5730_0 *sub_1419a5730(struct s_1419a5730_0 *a1, struct s_1419a5730_1 *a2, void *a3);
void sub_1419a5780(struct s_1419a5780_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
