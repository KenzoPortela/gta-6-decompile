#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14574f480_32 s_1400535c0_34
#define s_144079490_0 s_1400f2190_33

struct s_14574f120_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[100];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[3];
    uint8_t f0xa7_8;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574f120_0) == 180, "");

struct class_14659e650;
struct class_1466e1e30;
struct s_1400f2190_33;
struct s_14574f120_0;

extern const v256_t g_146184a80;
extern const v256_t g_146184ac0;
extern const uint8_t g_1466e1e30[];
extern uint8_t g_14a95dc38[];
extern uint8_t g_14a95dc58[];
extern uint32_t g_14a95dcdc;
extern uint8_t g_14a95dce0[];
extern uint8_t g_14a95dd00[];
extern uint8_t g_14a95dd10[];

void sub_14574f060(uint64_t a1);
struct class_1466e1e30 *sub_14574f0d0(void *a1);
struct s_14574f120_0 *sub_14574f120(struct s_14574f120_0 *a1);
void sub_14574f190(void *a1);
void sub_14574f250(struct s_144079490_0 *a1, uint64_t a2);
struct class_14659e650 *sub_14574f290(void);
void sub_14574f2a0(void);
uint64_t sub_14574f380(void);
void sub_14574f480(void);

#ifdef __cplusplus
}
#endif
