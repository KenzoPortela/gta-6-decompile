#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad9400_0 s_140466780_0
#define s_142ad9550_33 s_140014c60_34
#define s_142ad9550_34 s_140001830_35
#define s_142ad9550_35 s_140014c60_34
#define s_142ad9550_36 s_140014c60_34
#define s_142ad9550_37 s_140001830_35

struct s_142ad9550_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad9550_0) == 32, "");
struct s_142ad9550_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad9550_32) == 24, "");
#define s_142ad9060_32 class_146628a10

struct s_140466780_0;
struct s_142ad9550_0;

extern uint64_t g_14ab7eb18;
extern uint64_t g_14ab7eb20;
extern uint64_t g_14ab7eb28;

void sub_142ad9060(uint32_t a1);
void sub_142ad9400(struct s_142ad9400_0 *a1);
void sub_142ad9550(struct s_142ad9550_0 *a1);

#ifdef __cplusplus
}
#endif
