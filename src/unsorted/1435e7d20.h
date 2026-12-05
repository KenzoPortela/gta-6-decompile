#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435e7d20_0 s_141435b20_0
#define s_1435e81c0_1 s_141435b20_0
#define s_1435e8490_0 s_141435b20_0
#define s_1435e8490_1 s_141435c50_2
#define s_1435e7d20_32 s_140001550_32
#define s_1435e7d20_35 s_140003ab0_36
#define s_1435e7d20_36 s_1400095e0_32
#define s_1435e7d20_37 s_140003a10_33
#define s_1435e7d20_38 s_140003a10_33
#define s_1435e7d20_39 s_140003a10_33
#define s_1435e7d20_40 s_140003a10_33
#define s_1435e81c0_32 s_140003ab0_36
#define s_1435e81c0_33 s_140003ab0_36
#define s_1435e8490_33 s_140003ab0_36
#define s_1435e8490_34 s_140130150_34
#define s_1435e8490_35 s_14000b0e0_35
#define s_1435e8490_36 s_140050480_35
#define s_1435e8490_37 s_14000b0e0_35
#define s_1435e8490_38 s_140050480_35
#define s_1435e8490_39 s_14000b0e0_35
#define s_1435e8490_40 s_140003ab0_36
#define s_1435e8490_41 s_1400065c0_32
#define s_1435e8490_42 s_14000b0e0_35
#define s_1435e8c90_3 s_1435e8490_43
#define s_1435e8490_44 s_1402af490_32
#define s_1435e8490_45 s_140164480_33
#define s_1435e8490_46 s_1402af490_32
#define s_1435e8490_47 s_140050480_35
#define s_1435e8490_48 s_140050480_35
#define s_1435e8490_49 s_140050480_35
#define s_1435e8c90_2 s_14000bf60_34
#define s_1435e8c90_32 s_140001550_32
#define s_1435e8c90_33 s_140001550_33

struct s_1435e7d20_33 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e7d20_33) == 46328, "");
struct s_1435e7d20_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e7d20_34) == 16, "");
struct s_1435e81c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e81c0_0) == 16, "");
struct s_1435e8490_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e8490_32) == 16, "");
struct s_1435e8490_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e8490_43) == 45, "");
struct s_1435e8c90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e8c90_0) == 44, "");

struct s_141435b20_0;
struct s_1435e81c0_0;
struct s_141435b20_0;
struct s_141435b20_0;
struct s_141435c50_2;
struct s_1435e8c90_0;
struct s_14000bf60_34;
struct s_1435e8490_43;

extern uint32_t g_148ef7c18;
extern uint32_t g_148ef7c1c;

void sub_1435e7d20(struct s_1435e7d20_0 *a1);
int32_t sub_1435e81c0(struct s_1435e81c0_0 *a1, struct s_1435e81c0_1 *a2);
void sub_1435e8490(struct s_1435e8490_0 *a1, struct s_1435e8490_1 *a2);
void sub_1435e8c90(struct s_1435e8c90_0 *a1, void *a2, struct s_1435e8c90_2 *a3, struct s_1435e8c90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
