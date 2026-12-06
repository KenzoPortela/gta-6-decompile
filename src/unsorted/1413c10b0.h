#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c1730_16 s_14018e5b0_0
#define s_1413c1730_32 s_14018e5b0_0
#define s_1413c10b0_32 s_140368160_32
#define s_1413c1840_1 s_140368160_32
#define s_1413c10b0_0 s_140abcc60_0
#define s_1413c10b0_1 s_140001830_35
#define s_1413c17a0_0 s_1408bffc0_41
#define s_1413c1900_1 s_140052c00_37
#define s_1413c1d80_32 s_140001550_32
#define s_1413c1d80_33 s_140003a10_33
#define s_1413c1d80_34 s_140003fc0_33
#define s_1413c1d80_35 s_140003a10_33
#define s_1413c1d80_36 s_140003a10_33
#define s_1413c1d80_37 s_140003a10_33
#define s_1413c1d80_38 s_14007d080_36

struct s_1413c10b0_33 {
    uint8_t _pad_0x0[688];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[104];
    uint8_t f0x320_8;
    uint8_t _pad_0x321[2079];
    union { uint32_t f0xb40_32; float f0xb40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c10b0_33) == 2884, "");
struct s_1413c16f0_32 {
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c16f0_32) == 964, "");
struct s_1413c17a0_32 {
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[172];
    uint64_t f0x3a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c17a0_32) == 936, "");
struct s_1413c1840_0 {
    uint8_t _pad_0x0[332];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[444];
    uint32_t f0x30c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1840_0) == 784, "");
struct s_1413c2030_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2030_0) == 60, "");
struct s_1413c2030_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2030_1) == 16, "");
struct s_1413c23b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c23b0_0) == 48, "");
struct s_1413c23b0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c23b0_1) == 24, "");

struct s_140abcc60_0;
struct s_140001830_35;
struct s_1408bffc0_41;
struct s_1413c1840_0;
struct s_140368160_32;
struct s_140052c00_37;
struct s_1413c2030_0;
struct s_1413c2030_1;
struct s_1413c23b0_0;
struct s_1413c23b0_1;

extern uint8_t g_1475a4179;
extern uint8_t g_1475a41fc[];
extern uint8_t g_1475a4208;
extern uint8_t g_1475a420c[];
extern uint8_t g_1475a4218;
extern uint8_t g_1475a421c[];
extern uint8_t g_1475a4228;
extern uint8_t g_1475a424c[];
extern uint8_t g_1475a4258;
extern uint8_t g_1475a425c[];
extern uint8_t g_1475a4268;
extern uint8_t g_149e531cc[];
extern uint8_t g_149e531d8;
extern uint8_t g_149e532d0[];
extern uint8_t g_149e53340[];

void sub_1413c10b0(struct s_1413c10b0_0 *a1, struct s_1413c10b0_1 *a2);
int32_t sub_1413c16b0(void);
void sub_1413c16f0(uint32_t a1);
void sub_1413c1730(void *a1, uint64_t a2, uint64_t a3);
int32_t sub_1413c17a0(struct s_1413c17a0_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6);
void sub_1413c1840(struct s_1413c1840_0 *a1, struct s_1413c1840_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5);
int32_t sub_1413c1900(uint8_t a1, struct s_1413c1900_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_1413c1a70(void);
uint128_t sub_1413c1a90(uint128_t a1, float a2, uint128_t a3, float a4);
void sub_1413c1af0(void *a1, uint64_t a2, void *a3, void *a4);
int32_t sub_1413c1d40(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1413c1d80(uint32_t a1);
int8_t sub_1413c2030(struct s_1413c2030_0 *a1, struct s_1413c2030_1 *a2, uint32_t a3);
void sub_1413c23b0(struct s_1413c23b0_0 *a1, struct s_1413c23b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
