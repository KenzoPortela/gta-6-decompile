#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435d4d20_38 s_140004430_0
#define s_1435d4d20_35 s_140031a00_0
#define s_1435d4c60_32 s_140001550_32
#define s_1435d4c60_33 s_140003a10_33
#define s_1435d4c60_34 s_140003a10_33
#define s_1435d4c60_35 s_1400313f0_36
#define s_1435d4d20_32 s_140001550_32
#define s_1435d4d20_33 s_140003a10_33
#define s_1435d4d20_34 s_140e5ea60_34
#define s_1435d4d20_36 s_140003a10_33
#define s_1435d4d20_37 s_140003a10_33
#define s_1435d4d20_40 s_140395c70_33
#define s_1435d4d20_41 s_140003a10_33
#define s_1435d4d20_42 s_1400095e0_32
#define s_1435d4d20_43 s_14005a760_32
#define s_1435d4d20_44 s_140007210_32
#define s_1435d4d20_45 s_140003a10_33
#define s_1435d4d20_46 s_140003a10_33
#define s_1435d5180_32 s_140001550_32
#define s_1435d5180_33 s_141f6d490_35
#define s_1435d5180_34 s_140003a10_33
#define s_1435d5180_35 s_1400313f0_36
#define s_142035ba0_0 s_1400360a0_0

struct s_1435d4d20_39 {
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d4d20_39) == 1912, "");

struct s_1400360a0_0;

extern uint8_t g_146b5272f;
extern uint16_t g_148d3bc44;
extern uint16_t g_148d3bc46;

void sub_1435d4c60(void);
uint64_t sub_1435d4d20(uint8_t a1);
void sub_1435d5170(uint64_t a1, struct s_142035ba0_0 *a2);
void sub_1435d5180(void);

#ifdef __cplusplus
}
#endif
