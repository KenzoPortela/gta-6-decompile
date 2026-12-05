#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141654530_32 s_1400016d0_33
#define s_1416546e0_32 s_1400016d0_33
#define s_141654d40_32 s_1400016d0_33
#define s_141654530_35 s_140001550_33
#define s_141654530_36 s_140001550_33
#define s_1416546e0_35 s_140051d40_34
#define s_141654a40_32 s_14000bb80_34
#define s_141654a40_33 s_140095710_34
#define s_141654a40_34 s_1400065c0_32
#define s_141654a40_35 s_1400dd220_37
#define s_141654d40_34 s_140003730_35
#define s_141654d40_35 s_140003730_35
#define s_141654d40_36 s_140003730_35
#define s_141654d40_37 s_140001440_34
#define s_141654d40_39 s_1402456a0_1
#define s_141654d40_40 s_140001440_34

struct s_141654530_33 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[9799];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654530_33) == 9872, "");
struct s_141654530_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654530_34) == 200, "");
struct s_1416546e0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416546e0_33) == 341, "");
struct s_1416546e0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[180];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416546e0_34) == 341, "");
struct s_141654d40_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654d40_33) == 144, "");
struct s_141654d40_38 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654d40_38) == 840, "");
#define s_141654530_0 class_1463d6040
#define s_1416546e0_0 class_1463d6040
#define s_141654a40_0 class_1463d6040
#define s_141654d40_0 class_1463d6040

struct class_1463d6040;

int8_t sub_141654510(uint32_t a1);
int32_t sub_141654530(struct class_1463d6040 *a1);
void sub_1416546e0(struct class_1463d6040 *a1);
void sub_141654a40(struct class_1463d6040 *a1);
int8_t sub_141654d40(struct class_1463d6040 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
