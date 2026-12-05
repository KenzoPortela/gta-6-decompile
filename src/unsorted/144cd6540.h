#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cd6b00_32 s_1400525e0_35
#define s_144cd6b00_34 s_1400525e0_35
#define s_144cd6660_0 s_14016c040_0
#define s_144cd6b00_0 s_14016c040_0
#define s_144cd77f0_0 s_14016c040_0
#define s_144cd6660_32 s_1402a20c0_32
#define s_144cd6540_2 s_1406b1d50_2
#define s_144cd6b00_1 s_1406b1d50_2
#define s_144cd75c0_1 s_1406b1d50_2
#define s_144cd6540_0 s_1406b1d50_32
#define s_144cd6540_32 s_144787dd0_33
#define s_144cd6b00_33 s_140102430_32
#define s_144cd75c0_33 s_1417a2ca0_33
#define s_144cd75c0_34 s_140001830_35
#define s_144cd77c0_32 s_140102430_32
#define s_144cd77c0_33 s_140102430_32
#define s_144cd7c80_0 s_140005030_32
#define s_1406b1d50_32 s_140003ab0_36
#define s_144d9e2f0_0 s_1400525e0_35

struct s_144cd6540_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd6540_1) == 48, "");
struct s_144cd75c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd75c0_0) == 34, "");
struct s_144cd75c0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd75c0_32) == 48, "");

struct s_140003ab0_36;
struct s_144cd6540_1;
struct s_1406b1d50_2;
struct s_14016c040_0;
struct s_14016c040_0;
struct s_1406b1d50_2;
struct s_144cd75c0_0;
struct s_1406b1d50_2;
struct s_14016c040_0;
struct s_140005030_32;
struct s_1400525e0_35;

int32_t sub_144cd6540(struct s_144cd6540_0 *a1, struct s_144cd6540_1 *a2, struct s_144cd6540_2 *a3, uint32_t a4);
void sub_144cd6660(struct s_144cd6660_0 *a1, struct s_144d9e2f0_0 *a2);
void sub_144cd6b00(struct s_144cd6b00_0 *a1, struct s_144cd6b00_1 *a2);
void sub_144cd74e0(uint64_t a1, uint64_t a2, uint32_t a3);
void sub_144cd7510(uint64_t a1, uint32_t a2, uint8_t a3);
void sub_144cd7570(uint32_t a1, struct s_144cd75c0_1 *a2, uint8_t a3, uint64_t a4);
void sub_144cd75c0(struct s_144cd75c0_0 *a1, struct s_144cd75c0_1 *a2, uint8_t a3, uint64_t a4);
int32_t sub_144cd77c0(void *a1, void *a2);
void sub_144cd77f0(struct s_144cd77f0_0 *a1, struct s_144d9e2f0_0 *a2, uint128_t a3);
void sub_144cd7b70(void *a1, void *a2, uint8_t a3);
void sub_144cd7b80(void *a1, struct s_144d9e2f0_0 *a2);
uint128_t sub_144cd7c60(void *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5);
void sub_144cd7c80(struct s_144cd7c80_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
