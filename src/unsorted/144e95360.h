#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e95360_0 s_140059e60_0
#define s_144e95360_33 s_140059e60_32
#define s_144e95ce0_0 s_140059f30_0
#define s_144e95b70_0 s_14407cf50_0
#define s_144e95360_32 s_140001550_32
#define s_144e95360_34 s_140003730_35
#define s_144e95360_35 s_140001550_33
#define s_144e95360_36 s_142a5f4f0_38
#define s_144e95360_37 s_1400f2190_33
#define s_144e95360_38 s_140003a10_33
#define s_144e95360_39 s_140003ab0_34
#define s_144e95680_32 s_1400095e0_32
#define s_144e95680_33 s_1402735c0_35
#define s_144e95c30_0 s_1403dfed0_0
#define s_144e95d00_32 s_140005030_32
#define s_14407cf50_0 s_140096f50_45

struct s_144e95640_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e95640_0) == 74, "");
struct s_144e95c80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e95c80_0) == 154, "");
struct s_144e96010_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[3];
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e96010_2) == 20, "");

struct s_140059fe0_0;
struct s_140059e60_0;
struct s_144e95640_0;
struct s_140096f50_45;
struct s_1403dfed0_0;
struct s_144e95c80_0;
struct s_140059f30_0;
struct s_144e96010_2;

extern const uint8_t g_14659e630[];
extern const uint8_t g_146763fc4[];
extern const uint8_t g_146763fe4[];
extern uint64_t g_1475287c0;

void sub_144e95360(struct s_144e95360_0 *a1, void *a2, uint8_t a3);
void sub_144e95640(struct s_144e95640_0 *a1, void *a2, uint32_t a3);
void sub_144e95680(void *a1, void *a2, struct s_140059fe0_0 *a3);
void *sub_144e95b70(struct s_144e95b70_0 *a1, uint64_t a2);
void *sub_144e95ba0(uint32_t a1, void *a2, void *a3);
void sub_144e95c00(struct s_144e95c30_0 *a1);
void *sub_144e95c10(void *a1);
void sub_144e95c30(struct s_144e95c30_0 *a1);
uint64_t sub_144e95c80(struct s_144e95c80_0 *a1);
struct s_144e95ce0_0 *sub_144e95ce0(struct s_144e95ce0_0 *a1);
void sub_144e95d00(void *a1, void *a2, void *a3);
void *sub_144e95f70(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_144e96010(void *a1, uint8_t a2, struct s_144e96010_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
