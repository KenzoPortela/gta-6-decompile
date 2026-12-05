#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb0790_1 s_1400016d0_33
#define s_141bb0790_33 s_1400b2010_0
#define s_141bb0790_0 s_1400b3550_1
#define s_141bb0580_0 s_140196350_32
#define s_141bb0790_34 s_1410aa2f0_34
#define s_141bb0250_32 s_140001440_32
#define s_141bb02f0_0 s_140001440_32
#define s_141bb0580_2 s_141bb02f0_33
#define s_141bb0790_36 s_141bb02f0_33
#define s_141bb02f0_34 s_1400019e0_34
#define s_141bb02f0_35 s_1400019e0_34
#define s_141bb02f0_36 s_1400019e0_34
#define s_141bb02f0_37 s_1409f49a0_33
#define s_141bb0790_42 s_141bb02f0_37
#define s_141bb0540_32 s_140001830_35
#define s_141bb0580_1 s_141a68d00_79
#define s_141bb0790_32 s_140493f90_32
#define s_141bb0790_37 s_140051d40_34
#define s_141bb0790_38 s_1400019e0_34
#define s_141bb0790_39 s_1400019e0_34
#define s_141bb0790_40 s_140001440_32
#define s_141bb0790_41 s_140003c30_33
#define s_141bb0a50_0 s_1402af490_39

struct s_141bb02f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[332];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb02f0_32) == 368, "");
struct s_141bb02f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb02f0_33) == 36, "");
struct s_141bb0790_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb0790_35) == 48, "");

struct s_140001440_32;
struct s_140196350_32;
struct s_141a68d00_79;
struct s_141bb02f0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1402af490_39;

extern uint8_t g_149251d08[];
extern uint8_t g_149251d0c[];
extern uint8_t g_149251d10[];
extern uint8_t g_149251d41[];
extern uint8_t g_149251d48[];
extern uint8_t g_149251d4c[];
extern uint8_t g_149251d50[];
extern uint8_t g_149251d51[];
extern uint8_t g_149251d52[];
extern uint8_t g_149251d53[];
extern uint8_t g_149254948[];
extern uint8_t g_149254954;

void sub_141bb0250(uint64_t a1, uint32_t a2);
void sub_141bb02f0(struct s_141bb02f0_0 *a1, void *a2, void *a3);
void *sub_141bb0540(void *a1);
void sub_141bb0580(struct s_141bb0580_0 *a1, struct s_141bb0580_1 *a2, struct s_141bb0580_2 *a3);
void sub_141bb0790(struct s_141bb0790_0 *a1, struct s_141bb0790_1 *a2, float a3);
uint128_t sub_141bb0a50(struct s_141bb0a50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
