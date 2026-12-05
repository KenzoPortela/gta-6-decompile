#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14311df10_0 s_14311ddd0_0
#define s_14311df90_0 s_14311ddd0_0
#define s_14311e350_0 s_14311ddd0_0
#define s_14311e4b0_0 s_14311ddd0_0
#define s_14311e510_0 s_14311ddd0_0
#define s_14311e940_0 s_14311ddd0_0
#define s_14311eb30_0 s_14311ddd0_0
#define s_14311df90_32 s_140040120_33
#define s_14311e350_32 s_140003a10_33
#define s_14311e4b0_32 s_140003a10_33
#define s_14311e510_32 s_140050480_35
#define s_14311e510_33 s_1401b6170_1
#define s_14311e510_34 s_14000b0e0_35
#define s_14311e510_35 s_1400065c0_32
#define s_14311e510_36 s_140050480_35
#define s_14311e510_37 s_140050480_35
#define s_14311e510_38 s_140050480_35
#define s_14311e940_32 s_140003a10_33
#define s_14311eb30_1 s_140057810_32
#define s_14311eb30_32 s_14000b0e0_35

struct s_14311ddd0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[195];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint8_t f0x128_8;
            uint8_t f0x129_8;
            uint8_t f0x12a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[284];
            uint16_t f0x128_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311ddd0_0) == 299, "");
struct s_14311de00_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[5];
    uint8_t f0x5d_8;
    uint8_t _pad_0x5e[110];
    uint64_t f0xcc_64;
    uint8_t _pad_0xd4[87];
    uint8_t f0x12b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311de00_32) == 300, "");
struct s_14311e900_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311e900_0) == 45, "");
struct s_14311e900_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14311e900_1) == 12, "");

struct s_14311ddd0_0;
struct s_14311ddd0_0;
struct s_14311ddd0_0;
struct s_14311ddd0_0;
struct s_14311ddd0_0;
struct s_14311ddd0_0;
struct s_14311e900_0;
struct s_14311e900_1;
struct s_14311ddd0_0;
struct s_14311ddd0_0;
struct s_140057810_32;

extern uint64_t g_14a922bc0;
extern uint8_t g_14a922bc8[];

int32_t sub_14311dd80(uint32_t a1, void *a2, void *a3);
int32_t sub_14311ddd0(struct s_14311ddd0_0 *a1);
void sub_14311de00(void);
void sub_14311df10(struct s_14311df10_0 *a1);
void sub_14311df90(struct s_14311df90_0 *a1);
uint64_t sub_14311e350(struct s_14311e350_0 *a1);
uint64_t sub_14311e4b0(struct s_14311e4b0_0 *a1);
void sub_14311e510(struct s_14311e510_0 *a1);
int8_t sub_14311e900(struct s_14311e900_0 *a1, struct s_14311e900_1 *a2);
void sub_14311e940(struct s_14311e940_0 *a1);
void sub_14311eb30(struct s_14311eb30_0 *a1, struct s_14311eb30_1 *a2);

#ifdef __cplusplus
}
#endif
