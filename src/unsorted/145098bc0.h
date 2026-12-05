#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145098bc0_32 s_140006c10_32
#define s_145098bc0_33 s_1422e0350_35
#define s_145098bc0_34 s_140014c20_0
#define s_145098bc0_35 s_14095d510_32
#define s_145098bc0_37 s_140057c80_38
#define s_145098bc0_38 s_140026960_0
#define s_145098bc0_40 s_140006c10_32
#define s_145098bc0_41 s_1401338a0_32
#define s_1450992f0_32 s_140001550_32
#define s_1450992f0_33 s_140001550_33
#define s_1450992f0_34 s_1401338a0_32

struct s_145098bc0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[86];
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[5];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145098bc0_36) == 127, "");
struct s_145098bc0_39 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[102];
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[5];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145098bc0_39) == 127, "");

extern uint8_t g_14712b5e8;
extern uint32_t g_14712b5ec;

void sub_145098bc0(void);
void sub_1450992f0(void);

#ifdef __cplusplus
}
#endif
