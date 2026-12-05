#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143100960_33 s_1403303f0_32
#define s_143100f20_2 s_1403303f0_32
#define s_143101380_1 s_1403303f0_32
#define s_143101090_1 s_140b381e0_0
#define s_143100960_3 s_140b381e0_32
#define s_143101380_2 s_140b381e0_32
#define s_143100960_0 s_14004d0b0_0
#define s_143100960_2 s_1400262f0_0
#define s_143100960_34 s_140096f50_45
#define s_1431015d0_1 s_143100960_35
#define s_143100960_36 s_140096f50_45
#define s_143100960_37 s_1403946c0_33
#define s_143100f20_32 s_14000b830_32
#define s_143101090_32 s_140001550_32
#define s_143101090_34 s_140049890_33
#define s_143101090_36 s_14000bb80_33
#define s_143101090_37 s_140006c10_32
#define s_143101090_38 s_140755c60_0
#define s_143101090_39 s_140001550_33
#define s_143101380_0 s_14004d0b0_0
#define s_1431015d0_0 s_140003730_35
#define s_1431015d0_32 s_14002dec0_2

struct s_143100960_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143100960_32) == 48, "");
struct s_143100960_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143100960_35) == 16, "");
struct s_143101090_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[372];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[506];
    uint8_t f0x3da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143101090_33) == 987, "");
struct s_143101090_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143101090_35) == 40, "");

struct s_14004d0b0_0;
struct s_1400262f0_0;
struct s_140b381e0_32;
struct s_1403303f0_32;
struct s_140b381e0_0;
struct s_14004d0b0_0;
struct s_1403303f0_32;
struct s_140b381e0_32;
struct s_140003730_35;
struct s_143100960_35;

extern uint32_t g_147f56e48;
extern uint32_t g_147f56e4c;

void sub_143100960(struct s_143100960_0 *a1, uint64_t a2, struct s_143100960_2 *a3, struct s_143100960_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_143100f20(uint32_t a1, uint32_t a2, struct s_143100f20_2 *a3);
void sub_143101090(void *a1, struct s_143101090_1 *a2);
void sub_143101380(struct s_143101380_0 *a1, struct s_143101380_1 *a2, struct s_143101380_2 *a3, void *a4);
uint64_t sub_1431015d0(struct s_1431015d0_0 *a1, struct s_1431015d0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
