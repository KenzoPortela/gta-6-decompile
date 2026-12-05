#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141647220_32 s_14047c8a0_33
#define s_141647630_32 s_14047c8a0_33
#define s_141647630_2 s_1406eb740_2
#define s_141647220_1 s_140f7d260_1
#define s_141647630_1 s_140f7d260_1
#define s_141647220_33 s_1406eb740_2
#define s_141647460_0 s_140014c60_34

struct s_141647460_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[1];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647460_2) == 27, "");
struct s_141647630_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647630_33) == 64, "");
struct s_141647630_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647630_34) == 24, "");
#define s_141647220_0 class_1461ecdb0
#define s_141647460_1 class_1461ecdb0
#define s_141647630_0 class_1461ecdb0

#define s_141647220_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_140f7d260_1;
struct s_140014c60_34;
#define s_141647460_1 class_1461ecdb0
struct class_1461ecdb0;
struct s_141647460_2;
#define s_141647630_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_140f7d260_1;
struct s_1406eb740_2;

uint64_t sub_141647220(struct s_141647220_0 *a1, struct s_141647220_1 *a2, struct s_141647630_2 *a3);
int8_t sub_141647460(struct s_141647460_0 *a1, struct s_141647460_1 *a2, struct s_141647460_2 *a3);
void sub_1416475f0(uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t sub_141647630(struct s_141647630_0 *a1, struct s_141647630_1 *a2, struct s_141647630_2 *a3);

#ifdef __cplusplus
}
#endif
