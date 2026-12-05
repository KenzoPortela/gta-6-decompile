#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142224350_32 s_140123730_33
#define s_142224350_33 s_1400682f0_33
#define s_142224350_35 s_140070be0_0
#define s_142224530_0 s_140005a50_0

struct s_142224350_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142224350_34) == 16, "");
#define s_142224350_0 class_146195780

struct class_146195780;
struct s_140005a50_0;

extern uint32_t g_147445f18;
extern uint8_t g_147445f1c[];
extern uint8_t g_147445f20[];

void sub_142224350(struct class_146195780 *a1);
int8_t sub_142224530(struct s_142224530_0 *a1);

#ifdef __cplusplus
}
#endif
