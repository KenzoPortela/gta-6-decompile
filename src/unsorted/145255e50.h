#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452563b0_1 s_140058f30_0
#define s_145256220_0 s_14040d250_0
#define s_145256550_0 s_14040d250_32
#define s_145256220_33 s_14040d870_32
#define s_1452567e0_1 s_1407f9c00_2
#define s_145255e50_32 s_140001440_34
#define s_145255e50_33 s_140004850_16
#define s_145256170_0 s_140c28260_0
#define s_1452561b0_0 s_140549dc0_0
#define s_1452561d0_0 s_140c28260_0
#define s_145256220_32 s_14001a900_38
#define s_1452563b0_32 s_140001440_34
#define s_1452563b0_33 s_140004850_16
#define s_1452563b0_34 s_1400776a0_33
#define s_145256550_32 s_144f86ac0_1
#define s_1452567e0_2 s_1400044d0_32
#define s_144ea8860_1 s_1407f9c00_2
#define s_1407f9c00_2 s_1400044d0_32

struct s_145256350_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[57648];
    uint32_t f0xe178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145256350_0) == 57724, "");
struct s_1452563b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[57608];
    uint8_t f0xe154_8;
    uint8_t _pad_0xe155[7];
    uint32_t f0xe15c_32;
    uint8_t _pad_0xe160[4];
    uint32_t f0xe164_32;
    uint64_t f0xe168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452563b0_0) == 57712, "");
struct s_145256550_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145256550_33) == 40, "");
#define s_1452567e0_0 class_146324a90

struct class_146324a90;
struct s_1400044d0_32;
struct s_140c28260_0;
struct s_140549dc0_0;
struct s_140c28260_0;
struct s_14040d250_0;
struct s_145256350_0;
struct s_1452563b0_0;
struct s_140058f30_0;
struct s_14040d250_32;
struct s_1400044d0_32;
struct s_1400044d0_32;

extern uint32_t g_14a15dff8;

void sub_145255e50(void);
void sub_145256170(struct s_145256170_0 *a1);
void sub_1452561b0(struct s_1452561b0_0 *a1);
void sub_1452561d0(struct s_1452561d0_0 *a1, struct s_1452563b0_1 *a2);
void sub_145256220(struct s_145256220_0 *a1, void *a2, uint8_t a3);
float sub_145256350(struct s_145256350_0 *a1);
void sub_1452563b0(struct s_1452563b0_0 *a1, struct s_1452563b0_1 *a2);
void sub_145256550(struct s_145256550_0 *a1, struct s_144ea8860_1 *a2);
int8_t class_146324a90__vf13(struct class_146324a90 *self, struct s_1452567e0_1 *a2, struct s_1452567e0_2 *a3);
uint128_t sub_145256790(uint128_t a1);

#ifdef __cplusplus
}
#endif
