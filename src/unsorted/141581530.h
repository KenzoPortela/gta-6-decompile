#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141581530_0 s_1409d1f80_0
#define s_141581630_32 s_1409d1f80_0
#define s_1415815b0_0 s_140ac46a0_0

struct s_141581630_0 {
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint8_t _pad_0x570[132];
    uint16_t f0x5f4_16;
    uint8_t _pad_0x5f6[110];
    uint32_t f0x664_32;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581630_0) == 1648, "");
#define s_141581530_1 class_146627c40
#define s_141581630_1 class_146627c40

struct class_146627c40;
struct s_1409d1f80_0;
struct s_140ac46a0_0;
struct s_141581630_0;

uint64_t sub_141581530(struct s_141581530_0 *a1, struct class_146627c40 *a2);
uint64_t sub_1415815b0(struct s_1415815b0_0 *a1, struct class_146627c40 *a2);
void sub_141581610(uint8_t a1);
void sub_141581630(struct s_141581630_0 *a1, struct class_146627c40 *a2);
void sub_1415816d0(void *a1, uint128_t a2, uint128_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
