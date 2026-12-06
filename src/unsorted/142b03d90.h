#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b04240_33 s_1400016d0_33
#define s_142b04320_32 s_1400016d0_33
#define s_142b03d90_32 s_140003340_34
#define s_142b03d90_33 s_140001440_34
#define s_142b03d90_34 s_14003eee0_32
#define s_142b03d90_35 s_140003340_34
#define s_142b03ed0_32 s_14000bb80_33
#define s_142b03ed0_33 s_14002b5a0_0
#define s_142b03ed0_34 s_1401338a0_32
#define s_142b03ed0_35 s_1400019e0_34
#define s_142b03ed0_36 s_140003340_34
#define s_142b03ed0_37 s_14003d350_38
#define s_142b03ed0_38 s_1400019e0_34
#define s_142b04130_32 s_140003340_34
#define s_142b04130_33 s_140051d40_34
#define s_142b041a0_32 s_140051d40_34
#define s_142b041a0_33 s_1413e0dc0_34
#define s_142b04210_2 s_14000bb80_33
#define s_142b04240_32 s_140003340_34
#define s_142b04240_34 s_140127da0_36
#define s_142b04320_33 s_140127da0_36
#define s_142b043f0_33 s_140003340_34
#define s_142b04420_32 s_14000bb80_33
#define s_142b04420_33 s_140014c20_0
#define s_142b04420_34 s_142b043f0_32
#define s_142b04420_35 s_140003340_34
#define s_142b04480_32 s_140003340_34
#define s_142b04480_33 s_140001440_32
#define s_142b04480_34 s_14001cf20_0
#define s_142b04480_35 s_14000bb80_33
#define s_142b04480_36 s_1401a3360_32
#define s_142b04480_37 s_1418bb810_34
#define s_142b045d0_32 s_1400bf480_34
#define s_142b045d0_33 s_140001440_32
#define s_142b045d0_34 s_1401a3360_32
#define s_142b045d0_35 s_14001cf20_0
#define s_142b045d0_36 s_1418bb810_34
#define s_142b04710_32 s_1400bf480_34
#define s_142b04760_32 s_1411652e0_32
#define s_142b04760_34 s_14000b830_32
#define s_142b04760_35 s_14004a9e0_33
#define s_142b04ca0_32 s_14007c4d0_32
#define s_142b05140_0 s_140005030_32
#define s_142b05140_1 s_1400155c0_1
#define s_142b05480_0 s_1400155c0_1
#define s_142b05c10_32 s_1400095e0_32
#define s_142b05cb0_32 s_1411652e0_32
#define s_142b05cb0_34 s_14000b830_32
#define s_142b05cb0_35 s_14004a9e0_33
#define s_142b064c0_32 s_140001440_32
#define s_142b06500_32 s_140001440_32
#define s_142b06540_32 s_141747590_33

struct s_142b03d90_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b03d90_1) == 40, "");
struct s_142b03ed0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b03ed0_1) == 40, "");
struct s_142b04130_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04130_1) == 20, "");
struct s_142b041a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b041a0_1) == 32, "");
struct s_142b04240_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04240_1) == 32, "");
struct s_142b04320_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04320_1) == 32, "");
struct s_142b043f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b043f0_1) == 40, "");
struct s_142b043f0_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b043f0_32) == 332, "");
struct s_142b04420_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04420_1) == 40, "");
struct s_142b04480_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04480_1) == 32, "");
struct s_142b045d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b045d0_1) == 32, "");
struct s_142b04710_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04710_1) == 32, "");
struct s_142b04760_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b04760_33) == 40, "");
struct s_142b05cb0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b05cb0_33) == 40, "");
struct s_142b064c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b064c0_0) == 16, "");
struct s_142b06500_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b06500_0) == 16, "");

struct s_142b03d90_1;
struct s_142b03ed0_1;
struct s_142b04130_1;
struct s_142b041a0_1;
struct s_14000bb80_33;
struct s_142b04240_1;
struct s_142b04320_1;
struct s_142b043f0_1;
struct s_142b04420_1;
struct s_142b04480_1;
struct s_142b045d0_1;
struct s_142b04710_1;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_1400155c0_1;
struct s_142b064c0_0;
struct s_142b06500_0;
struct s_142dad160_0;

extern uint64_t g_1499aaf98;

uint64_t sub_142b03d90(uint64_t a1, struct s_142b03d90_1 *a2);
uint64_t sub_142b03ed0(uint64_t a1, struct s_142b03ed0_1 *a2);
uint64_t sub_142b04130(uint64_t a1, struct s_142b04130_1 *a2);
void sub_142b041a0(uint64_t a1, struct s_142b041a0_1 *a2);
int8_t sub_142b04210(uint64_t a1, uint64_t a2, struct s_142b04210_2 *a3);
void sub_142b04240(uint64_t a1, struct s_142b04240_1 *a2);
void sub_142b04320(uint64_t a1, struct s_142b04320_1 *a2);
void sub_142b043f0(uint64_t a1, struct s_142b043f0_1 *a2);
uint64_t sub_142b04420(uint64_t a1, struct s_142b04420_1 *a2);
void sub_142b04480(uint64_t a1, struct s_142b04480_1 *a2);
void sub_142b045d0(uint64_t a1, struct s_142b045d0_1 *a2);
void sub_142b04710(uint64_t a1, struct s_142b04710_1 *a2);
void sub_142b04760(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_142b04ca0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_142b05140(struct s_142b05140_0 *a1, struct s_142b05140_1 *a2, void *a3);
void sub_142b05480(struct s_142b05480_0 *a1, void *a2);
int8_t sub_142b05c10(uint32_t a1);
void sub_142b05cb0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_142b06100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
struct s_142dad160_0 *sub_142b064c0(struct s_142b064c0_0 *a1);
void sub_142b06500(struct s_142b06500_0 *a1);
void *sub_142b06540(uint32_t a1);

#ifdef __cplusplus
}
#endif
