#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb6480_1 s_140014c20_0
#define s_141bb6480_33 s_1400b1780_35
#define s_141bb65e0_0 s_1406b03a0_2

struct s_141bb6480_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb6480_32) == 24, "");
struct s_141bb6480_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb6480_34) == 24, "");
struct s_141bb65e0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb65e0_32) == 32, "");
#define s_141bb6630_32 class_1463968e0

struct class_146395130;
struct s_140014c20_0;
struct s_1406b03a0_2;

void sub_141bb65e0(struct s_141bb65e0_0 *a1);
void sub_141bb6630(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
