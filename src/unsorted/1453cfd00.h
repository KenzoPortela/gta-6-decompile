#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453cfd00_34 s_1400016d0_33
#define s_1453cfd00_39 s_14002cd70_36
#define s_1453cfd00_32 s_140001550_32
#define s_1453cfd00_33 s_140003fc0_33
#define s_1453cfd00_35 s_140003a10_33
#define s_1453cfd00_36 s_1400019e0_34
#define s_1453cfd00_37 s_14114f500_0
#define s_1453cfd00_38 s_140003a10_33
#define s_1453cfd00_41 s_140003a10_33
#define s_1453cfd00_42 s_14000b0e0_35
#define s_1453cfd00_43 s_14000b0e0_35

struct s_1453cfd00_40 {
    uint8_t _pad_0x0[2784];
    uint32_t f0xae0_32;
    uint32_t f0xae4_32;
    uint8_t _pad_0xae8[32];
    union { uint32_t f0xb08_32; float f0xb08_f32; };
    uint8_t _pad_0xb0c[4];
    uint8_t f0xb10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cfd00_40) == 2833, "");

extern uint8_t g_14a021340[];
extern uint32_t g_14a4aaa0c;
extern uint8_t g_14a4aaa10[];

void sub_1453cfd00(void);

#ifdef __cplusplus
}
#endif
