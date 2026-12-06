#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f98f0_32 s_1400016d0_33
#define s_1413f9c50_32 s_1400016d0_33
#define s_1413f9cd0_32 s_1400016d0_33
#define s_1413f98f0_33 s_140001550_33
#define s_1413f98f0_35 s_1404623e0_34
#define s_1413f98f0_37 s_140003c30_33
#define s_1413f9c50_33 s_1400b34d0_34
#define s_14575ab90_0 s_140b1cbb0_0

struct s_1413f98f0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98f0_1) == 40, "");
struct s_1413f98f0_34 {
    uint8_t _pad_0x0[5552];
    uint64_t f0x15b0_64;
    uint8_t _pad_0x15b8[32];
    uint8_t f0x15d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98f0_34) == 5593, "");
struct s_1413f98f0_36 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f98f0_36) == 7792, "");
#define s_1413f9c50_0 class_1463445a0
#define s_1413f9cd0_0 class_1463ca1c0
#define s_1413f9cd0_33 class_146628a10

struct class_1463445a0;
struct s_1413f98f0_1;
struct s_140b1cbb0_0;

void sub_1413f9c30(struct s_14575ab90_0 *a1);
void sub_1413f9c50(struct class_1463445a0 *a1);
void sub_1413f9cd0(struct class_1463445a0 *a1);

#ifdef __cplusplus
}
#endif
