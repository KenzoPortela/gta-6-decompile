#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c886d0_2 s_1402abbd0_1
#define s_141c886d0_1 s_140322b60_34
#define s_141c886d0_35 s_14000b810_32
#define s_141c886d0_36 s_14002cd70_41
#define s_141c886d0_37 s_140014c20_0
#define s_141c886d0_39 s_140026960_0
#define s_141c886d0_41 s_14000b810_32
#define s_141c88cc0_32 s_140001550_32
#define s_141c88cc0_34 s_140001550_33
#define s_141c88cc0_35 s_140001550_33

struct s_141c886d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[1];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c886d0_32) == 93, "");
struct s_141c886d0_33 {
    uint8_t _pad_0x0[3872];
    uint32_t f0xf20_32;
    uint8_t _pad_0xf24[8];
    union { uint32_t f0xf2c_32; float f0xf2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c886d0_33) == 3888, "");
struct s_141c886d0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c886d0_34) == 88, "");
struct s_141c886d0_38 {
    uint8_t _pad_0x0[3876];
    uint32_t f0xf24_32;
    uint32_t f0xf28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c886d0_38) == 3884, "");
struct s_141c886d0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c886d0_40) == 91, "");
struct s_141c88cc0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[99];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c88cc0_33) == 140, "");

struct s_140322b60_34;
struct s_1402abbd0_1;

extern uint16_t g_14a95de28;
extern uint32_t g_14a95de2c;
extern uint16_t g_14a95de30;
extern uint32_t g_14a95de34;

uint64_t sub_141c886d0(void *a1, struct s_141c886d0_1 *a2, struct s_141c886d0_2 *a3);
int32_t sub_141c88cc0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
