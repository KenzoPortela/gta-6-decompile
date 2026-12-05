#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413919e0_32 s_1400016d0_33
#define s_141391b60_34 s_141391b60_32
#define s_141391c90_0 s_141391b60_32
#define s_1450caf90_0 s_1400016d0_33

struct s_141391b60_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[148];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[924];
    uint8_t f0x510_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391b60_32) == 1297, "");
struct s_141391b60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391b60_33) == 16, "");
#define s_1413919e0_16 class_146215cb0
#define s_1413919e0_33 class_146215cb0

struct class_146215cb0;
#define s_1413919e0_16 class_146215cb0
struct class_146215cb0;
struct s_141391b60_32;
struct s_1400016d0_33;

extern const uint8_t g_146215cb0[];

void sub_141391a90(void *a1);
int8_t sub_141391c50(uint32_t a1);
int8_t sub_141391c90(struct s_141391c90_0 *a1);

#ifdef __cplusplus
}
#endif
