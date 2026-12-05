#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a6c890_41 s_1400016d0_33
#define s_141a6c890_33 s_140013e80_0
#define s_141a6c890_3 s_1402529b0_3
#define s_141a6d9c0_1 s_1402529b0_3
#define s_141a6c890_32 s_140007210_32
#define s_141a6c890_34 s_14006bc20_32
#define s_141a6c890_35 s_140004220_32
#define s_141a6c890_36 s_140128470_33
#define s_141a6c890_37 s_1400044d0_32
#define s_141a6c890_39 s_140068c00_35
#define s_141a6c890_40 s_140031a00_38
#define s_141a6c890_42 s_140fc5030_33
#define s_141a6c890_43 s_141293240_34
#define s_141a6c890_44 s_140564150_39
#define s_141a6c890_47 s_140031a00_38
#define s_141a6c890_48 s_1400012a0_0
#define s_141a6c890_49 s_141896810_32
#define s_141a6c890_50 s_140004220_32
#define s_141a6c890_51 s_140004220_32
#define s_141a6c890_52 s_140004220_32
#define s_141a6d960_32 s_14006bc20_32
#define s_141a6d9c0_32 s_140003a10_33
#define s_145105650_1 s_140252dd0_32

struct s_141a6c890_1 {
    uint8_t _pad_0x0[4904];
    uint32_t f0x1328_32;
    uint32_t f0x132c_32;
    uint8_t _pad_0x1330[636];
    uint8_t f0x15ac_8;
    uint8_t _pad_0x15ad[19];
    union { uint32_t f0x15c0_32; float f0x15c0_f32; };
    uint8_t _pad_0x15c4[36];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[1];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a6c890_1) == 6160, "");
struct s_141a6c890_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a6c890_38) == 282, "");
struct s_141a6c890_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a6c890_45) == 24, "");
struct s_141a6c890_46 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a6c890_46) == 264, "");

struct class_146679ff0;
struct s_14111dea0_0;
struct s_141a6c890_1;
struct s_1402529b0_3;
struct s_1402529b0_3;
struct s_140252dd0_32;

extern const uint8_t g_146180ba0[];
extern uint64_t g_149e48788;
extern uint64_t g_149e487a0;
extern uint64_t g_149e487a8;
extern uint64_t g_149e487b0;
extern uint64_t g_149e487b8;
extern uint64_t g_149e487c0;
extern uint64_t g_149e487c8;
extern uint64_t g_149e48800;
extern uint64_t g_149e48808;
extern uint64_t g_149e48810;
extern uint64_t g_149e48818;
extern uint64_t g_149e48828;
extern uint64_t g_149e48830;
extern uint64_t g_149e48838;
extern uint64_t g_149e48840;
extern uint64_t g_149e48848;

uint64_t sub_141a6d920(struct s_14111dea0_0 *a1, void *a2);
int32_t sub_141a6d930(int32_t a1, uint64_t a2, void *a3);
int32_t sub_141a6d960(uint64_t a1, uint32_t a2, uint32_t a3);
void sub_141a6d9c0(struct s_145105650_1 *a1, struct s_141a6d9c0_1 *a2);

#ifdef __cplusplus
}
#endif
