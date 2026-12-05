#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141305950_32 s_1400016d0_33
#define s_141305aa0_1 s_1400016d0_33
#define s_141305b70_1 s_1400016d0_33
#define s_141305d70_1 s_1400016d0_33
#define s_141305d70_34 s_1400016d0_33
#define s_141305950_33 s_140050480_35
#define s_141305b70_34 s_14005d3e0_0
#define s_141305b70_35 s_140008a30_3
#define s_141305b70_36 s_140008a30_3
#define s_141305d70_32 s_140218690_34
#define s_141305d70_35 s_140001000_32
#define s_141305d70_36 s_140003340_34
#define s_141305d70_37 s_1400682f0_33
#define s_141305f70_32 s_140609a20_1
#define s_1413060a0_32 s_140049890_33
#define s_1413060a0_34 s_1402c8430_33
#define s_1413060a0_35 s_140049890_33
#define s_1413060a0_36 s_140049890_34
#define s_141306240_0 s_140003fc0_0
#define s_141306240_1 s_1402018a0_1
#define s_1413066d0_0 s_140070840_0
#define s_144db62b0_0 s_1400016d0_33

struct s_141305950_34 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[2292];
    union { uint32_t f0x908_32; float f0x908_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141305950_34) == 2316, "");
struct s_141305b70_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141305b70_33) == 42, "");
struct s_141305d70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141305d70_33) == 24, "");
struct s_141305f70_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141305f70_0) == 34, "");
struct s_1413060a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413060a0_33) == 40, "");
#define s_141305b70_32 class_1463e5de0
#define s_1413060a0_1 class_1463e5de0
#define s_141305aa0_0 class_1465c7020
#define s_141305b70_0 class_1465c7080
#define s_141305d70_0 class_1465c7080

struct class_1465c7020;
struct class_1465c7080;
#define s_141305aa0_0 class_1465c7020
struct class_1465c7020;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141305f70_0;
#define s_1413060a0_1 class_1463e5de0
struct class_1463e5de0;
struct s_140003fc0_0;
struct s_1402018a0_1;
struct s_140070840_0;
struct s_1400016d0_33;

extern uint64_t g_147c82038;

void *sub_141305a40(void *a1);
float sub_141305a70(float a1, uint128_t a2, float a3);
void sub_141305aa0(struct s_141305aa0_0 *a1, struct s_141305aa0_1 *a2);
uint64_t sub_141305b10(struct s_144db62b0_0 *a1, uint32_t a2);
void *sub_141305f70(struct s_141305f70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void *sub_1413060a0(uint64_t a1, struct s_1413060a0_1 *a2);
void sub_141306240(struct s_141306240_0 *a1, struct s_141306240_1 *a2, void *a3, uint8_t a4);
void sub_1413066d0(struct s_1413066d0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
