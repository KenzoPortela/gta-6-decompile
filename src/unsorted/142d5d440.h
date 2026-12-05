#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d5d440_0 s_1400016d0_33
#define s_142d5d510_2 s_1400016d0_33
#define s_142d5d510_1 s_140001440_32
#define s_142d5d510_34 s_140001440_34
#define s_142d5d510_35 s_140068c00_35
#define s_142d5d510_37 s_1403e9870_33
#define s_142d5d510_38 s_140001440_32
#define s_142d5d510_39 s_140001440_32
#define s_142d5d510_40 s_140001440_34
#define s_142d5d510_41 s_140001440_32
#define s_142d5d510_42 s_140096250_33
#define s_142d5d510_43 s_140cec6f0_37
#define s_142d5d510_44 s_140096250_33
#define s_142d5d510_45 s_14083c190_32
#define s_142d5d510_46 s_140001440_32
#define s_142d5d510_47 s_140001440_34
#define s_142d5d510_48 s_1409a4d50_34

struct s_142d5d440_32 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[8];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[3784];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5d440_32) == 4224, "");
struct s_142d5d510_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1824];
    uint8_t f0x724_8;
    uint8_t _pad_0x725[43];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5d510_32) == 1876, "");
struct s_142d5d510_33 {
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[47];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5d510_33) == 136, "");
struct s_142d5d510_36 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5d510_36) == 44, "");

struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;

extern uint32_t g_14a94b688;
extern uint32_t g_14a94b69c;
extern uint32_t g_14a94b6a4;
extern uint32_t g_14a94b6a8;
extern uint8_t g_14a94b6cc[];
extern uint8_t g_14a94b6d4[];
extern uint32_t g_14a94b6dc;

int8_t sub_142d5d440(struct s_142d5d440_0 *a1, void *a2);
void sub_142d5d510(void *a1, struct s_142d5d510_1 *a2, struct s_142d5d510_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
