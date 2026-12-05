#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a89680_32 s_140026960_0
#define s_143a89880_32 s_140026960_0
#define s_143a89880_33 s_140001440_32
#define s_143a89880_35 s_140003ab0_36
#define s_143a89880_36 s_140003ab0_36
#define s_143a89880_37 s_140003ab0_36
#define s_143a89880_38 s_140003ab0_36

struct s_143a893d0_32 {
    uint8_t _pad_0x0[8256];
    uint32_t f0x2040_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a893d0_32) == 8260, "");
struct s_143a895d0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[173];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a895d0_32) == 206, "");
struct s_143a89880_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a89880_34) == 40, "");

extern uint8_t g_1491cb964;
extern uint8_t g_1491cb980[];
extern uint8_t g_1491cb990[];
extern uint8_t g_1491cb9a0[];
extern uint8_t g_1491cb9a4[];
extern uint32_t g_1492496a4;

void sub_143a89380(void);
void sub_143a893d0(void);
void sub_143a895d0(void);
void sub_143a89680(void);
void sub_143a89880(void *a1);

#ifdef __cplusplus
}
#endif
