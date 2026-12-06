#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aa0760_1 s_140188290_32
#define s_142aa08e0_0 s_140188290_32
#define s_142aa0760_33 s_140002320_36
#define s_142aa0760_34 s_140004ce0_1
#define s_142aa08e0_32 s_140002320_36
#define s_142aa08e0_34 s_1400bf940_16

struct s_142aa0760_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa0760_2) == 24, "");
struct s_142aa0760_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa0760_32) == 132, "");
struct s_142aa08e0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa08e0_33) == 56, "");

struct class_14631d820;
struct s_140188290_32;
struct s_142aa0760_2;
struct s_140188290_32;

extern uint32_t g_14aaf3018;
extern uint32_t g_14aaf301c;

int32_t sub_142aa08e0(struct s_142aa08e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
