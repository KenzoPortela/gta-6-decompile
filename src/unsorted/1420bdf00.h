#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420be060_1 s_1400016d0_33
#define s_1420bdfc0_32 s_141495290_1
#define s_1420be060_33 s_1400262f0_0
#define s_140217560_2 s_1400016d0_33

struct s_1420be060_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be060_32) == 138, "");
#define s_1420bdf00_0 class_1465cef20
#define s_1420be060_0 class_1465cef20

struct class_1465cef20;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1420bdf00(struct class_1465cef20 *a1);
uint64_t sub_1420bdfc0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_1420be060(struct class_1465cef20 *a1, struct s_1420be060_1 *a2, struct s_140217560_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
