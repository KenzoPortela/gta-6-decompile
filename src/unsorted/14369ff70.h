#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14369ff80_32 s_1400016d0_33
#define s_1436a0220_0 s_1400016d0_33
#define s_1436a0390_0 s_1400016d0_33
#define s_1436a0390_1 s_1400016d0_33
#define s_1436a0220_1 s_1400519f0_0
#define s_1436a0220_36 s_1402112f0_0
#define s_1436a0220_37 s_1402112f0_0
#define s_14369ff70_1 s_141549a90_1
#define s_14369ff80_36 s_140057c80_38
#define s_14369ff80_38 s_140836e30_35
#define s_14369ff80_39 s_140036d30_32
#define s_1436a0130_32 s_140001550_32
#define s_1436a0130_33 s_1400065c0_32
#define s_1436a0130_34 s_140003a10_33
#define s_1436a0130_36 s_14002eb40_36
#define s_1436a0220_33 s_140075fa0_32
#define s_1436a0220_34 s_140082570_33
#define s_1436a0220_35 s_1400ca9a0_35
#define s_1436a0390_32 s_140345810_33
#define s_1436a0390_33 s_14089fe00_33

struct s_14369ff80_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ff80_2) == 80, "");
struct s_14369ff80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ff80_33) == 282, "");
struct s_14369ff80_34 {
    uint8_t _pad_0x0[842];
    uint8_t f0x34a_8;
    uint8_t _pad_0x34b[1];
    uint32_t f0x34c_32;
    uint32_t f0x350_32;
    uint8_t _pad_0x354[8];
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ff80_34) == 864, "");
struct s_14369ff80_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ff80_35) == 24, "");
struct s_14369ff80_37 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369ff80_37) == 4208, "");
struct s_1436a0130_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a0130_35) == 128, "");
struct s_1436a0220_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a0220_32) == 4232, "");

struct s_141549a90_1;
struct s_14369ff80_2;
struct s_1400016d0_33;
struct s_1400519f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t class_1464e5b10__vf74(uint64_t a1, struct s_14369ff70_1 *a2);
void *class_1464e5b10__vf150(uint64_t a1, void *a2, struct s_14369ff80_2 *a3);
void *sub_1436a0130(uint32_t a1, void *a2);
int32_t sub_1436a0220(struct s_1436a0220_0 *a1, struct s_1436a0220_1 *a2);
int32_t sub_1436a0390(struct s_1436a0390_0 *a1, struct s_1436a0390_1 *a2);

#ifdef __cplusplus
}
#endif
