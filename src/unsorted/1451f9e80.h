#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f9e80_32 s_140006c10_32
#define s_1451f9e80_33 s_140001440_34
#define s_1451f9e80_34 s_140001440_32
#define s_1451f9e80_35 s_140068c00_35
#define s_1451f9e80_37 s_1401a0eb0_33
#define s_1451f9e80_38 s_1401a0eb0_33
#define s_1451f9e80_39 s_1401a0eb0_33
#define s_1451f9e80_40 s_1401a0eb0_33
#define s_1451f9e80_41 s_1401a0eb0_33
#define s_1451f9e80_42 s_1401a0eb0_33
#define s_1451f9e80_43 s_1401a0eb0_33
#define s_1451f9e80_44 s_1401a0eb0_33
#define s_1451f9e80_45 s_1401a0eb0_33
#define s_1451f9e80_46 s_1401a0eb0_33
#define s_1451f9e80_47 s_1401a0eb0_33
#define s_1451f9e80_48 s_1401a0eb0_33
#define s_1451f9e80_49 s_1401a0eb0_33
#define s_1451f9e80_50 s_1401a0eb0_33
#define s_1451f9e80_51 s_1401a0eb0_33
#define s_1451f9e80_52 s_1401a0eb0_33
#define s_1451f9e80_53 s_1401a0eb0_33
#define s_1451f9e80_54 s_1408ac060_33
#define s_1451f9e80_55 s_140164480_33

struct s_1451f9e80_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f9e80_36) == 52, "");

extern uint32_t g_146b52060;
extern uint32_t g_146b52064;
extern uint32_t g_146b52068;
extern uint32_t g_146b5206c;
extern uint32_t g_146b52070;

void sub_1451f9e80(void);

#ifdef __cplusplus
}
#endif
