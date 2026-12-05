#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141393bb0_35 s_140004430_0
#define s_141393bb0_37 s_140032520_39
#define s_141393bb0_39 s_140032520_39
#define s_141393bb0_40 s_140032520_39
#define s_141393bb0_41 s_140032520_39
#define s_141393bb0_42 s_140032520_39
#define s_141393bb0_2 s_140032520_50
#define s_141393bb0_3 s_14005a470_37
#define s_141393bb0_32 s_140001550_32
#define s_141393bb0_33 s_140003a10_33
#define s_141393bb0_34 s_1400313f0_36
#define s_141393bb0_36 s_14005a470_37
#define s_141393bb0_38 s_14005a470_37
#define s_141393bb0_44 s_14002eb40_36
#define s_141393bb0_45 s_140003a10_33
#define s_141393bb0_46 s_140003a10_33

struct s_141393b60_32 {
    uint8_t _pad_0x0[49496];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393b60_32) == 49504, "");
struct s_141393bb0_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393bb0_43) == 16, "");

struct s_140032520_50;
struct s_14005a470_37;

extern uint64_t g_1476af490;
extern uint32_t g_1476af4e8;
extern uint16_t g_147b9a2bc;
extern uint16_t g_147b9a2be;
extern uint16_t g_147b9a2d6;

void sub_141393b60(uint64_t a1, uint64_t a2, struct s_141393bb0_2 *a3, struct s_141393bb0_3 *a4);
void sub_141393bb0(uint64_t a1, uint64_t a2, struct s_141393bb0_2 *a3, struct s_141393bb0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
