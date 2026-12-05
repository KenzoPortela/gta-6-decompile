#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5dbf0_32 s_1401338a0_32
#define s_141a5dc80_32 s_1400f3720_47
#define s_141a5dc80_33 s_14004a9e0_33
#define s_141a5dc80_34 s_14004a9e0_33
#define s_141a5dc80_35 s_14004af20_38
#define s_141a5dc80_36 s_1405ff5b0_37
#define s_141a5dc80_37 s_14004a9e0_33
#define s_141a5dc80_38 s_14004a9e0_33
#define s_141a5dc80_39 s_140004220_32

struct s_141a5dc80_0 {
    uint8_t _pad_0x0[968];
    uint16_t f0x3c8_16;
    uint8_t _pad_0x3ca[16];
    uint8_t f0x3da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5dc80_0) == 987, "");
struct s_141a5dc80_40 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[8];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[4];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5dc80_40) == 232, "");

struct s_141a5dc80_0;

extern uint8_t g_14a4b9994[];
extern uint8_t g_14a4b9998[];
extern uint8_t g_14a4b999c[];
extern uint8_t g_14a4b99a0[];
extern uint8_t g_14a4b99a4[];
extern uint64_t g_14a4b9c40;

void sub_141a5dbf0(void);
void sub_141a5dc80(struct s_141a5dc80_0 *a1);

#ifdef __cplusplus
}
#endif
