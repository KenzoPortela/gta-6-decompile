#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e51210_32 s_140001550_32
#define s_144e51210_34 s_140003a10_33
#define s_144e51210_35 s_1400313f0_36
#define s_144e51210_36 s_140003a10_33
#define s_144e51210_37 s_140003a10_33
#define s_144e51210_38 s_140003730_35
#define s_144e51210_39 s_140003a10_33
#define s_144e51210_40 s_140006c10_32
#define s_144e51210_41 s_140057c80_38
#define s_144e51210_42 s_140014c20_0
#define s_144e51210_43 s_140003730_35
#define s_144e51960_0 s_140168500_37
#define s_144e51a90_2 s_140007b80_0
#define s_144e51b80_32 s_140081150_36
#define s_144e51e70_1 s_140004550_1
#define s_144e51ef0_0 s_144dda390_0
#define s_144e51fc0_0 s_141e20720_34
#define s_144e52010_1 s_140242ce0_33

struct s_144e51210_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[162];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e51210_2) == 218, "");
struct s_144e51210_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e51210_33) == 37, "");
struct s_144e51f40_32 {
    uint8_t _pad_0x0[30344];
    uint64_t f0x7688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e51f40_32) == 30352, "");
#define s_144e51210_1 class_14646e7e0
#define s_144e51b80_0 class_14646e7e0
#define s_144e51a50_0 class_146514960

struct class_146514960;
#define s_144e51210_1 class_14646e7e0
struct class_14646e7e0;
struct s_144e51210_2;
struct s_140168500_37;
struct s_140007b80_0;
#define s_144e51b80_0 class_14646e7e0
struct class_14646e7e0;
struct s_140004550_1;
struct s_144dda390_0;
struct s_141e20720_34;
struct s_140242ce0_33;

extern uint16_t g_14908f6c4;
extern uint16_t g_14908f6cc;
extern uint16_t g_14908f6ce;

void sub_144e51210(struct class_146514960 *a1, struct s_144e51210_1 *a2, struct s_144e51210_2 *a3, uint16_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_144e51960(struct s_144e51960_0 *a1);
int32_t sub_144e51980(uint32_t a1, uint8_t a2);
uint64_t sub_144e51990(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6);
uint64_t sub_144e51a00(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6);
int8_t sub_144e51a50(struct class_146514960 *a1);
uint64_t sub_144e51a90(void *a1, uint16_t a2, struct s_144e51a90_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6);
int8_t sub_144e51b80(struct s_144e51b80_0 *a1);
uint128_t class_146514960__vf3(struct class_146514960 *self, void *a2, void *a3);
int8_t class_146514960__vf4(struct class_146514960 *self, void *a2);
int32_t sub_144e51e70(void *a1, struct s_144e51e70_1 *a2);
uint64_t sub_144e51ed0(void *a1);
uint64_t sub_144e51ee0(void *a1);
uint64_t sub_144e51ef0(struct s_144e51ef0_0 *a1);
uint64_t sub_144e51f40(uint32_t a1);
uint64_t sub_144e51fc0(struct s_144e51fc0_0 *a1);
int32_t class_146514960__vf5(struct class_146514960 *self, struct s_144e52010_1 *a2);

#ifdef __cplusplus
}
#endif
