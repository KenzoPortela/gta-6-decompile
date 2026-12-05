#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed8f00_0 s_14053dce0_0
#define s_144ed8f80_0 s_14053dce0_0
#define s_144ed9070_0 s_14053dce0_0
#define s_144ed92d0_0 s_14053dce0_0
#define s_144ed8f80_33 s_144e3e410_0
#define s_144ed8f00_32 s_14005d3e0_34
#define s_144ed8f80_1 s_143bb0f80_2
#define s_144ed8f80_32 s_14005d3e0_34
#define s_144ed8f80_34 s_14006c4f0_35
#define s_144ed9070_32 s_140001550_32
#define s_144ed9070_33 s_140003a10_33
#define s_144ed9070_34 s_140046740_34
#define s_144ed92a0_0 s_140137a60_0
#define s_144ed97b0_0 s_1413d6a20_0
#define s_144ed97d0_0 s_143212910_33

struct s_144ed8f00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed8f00_1) == 234, "");
struct s_144ed9070_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[76];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[28];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[20];
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[12];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[27];
            uint16_t f0xd7_16;
            uint8_t _pad_0xd9[2];
            uint8_t f0xdb_8;
            uint8_t f0xdc_8;
            uint8_t f0xdd_8;
            uint8_t _pad_0xde[10];
            uint8_t f0xe8_8;
            uint8_t f0xe9_8;
            uint8_t _pad_0xea[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[220];
            uint32_t f0xdc_32;
            uint8_t _pad1_0xe0[8];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed9070_1) == 236, "");
struct s_144ed92c0_0 {
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed92c0_0) == 94, "");
struct s_144ed92d0_1 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[92];
    uint16_t f0xc4_16;
    uint8_t _pad_0xc6[31];
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
    uint8_t _pad_0xe7[1];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
    uint8_t f0xeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed92d0_1) == 236, "");

struct s_14053dce0_0;
struct s_144ed8f00_1;
struct s_14053dce0_0;
struct s_143bb0f80_2;
struct s_14053dce0_0;
struct s_144ed9070_1;
struct s_140137a60_0;
struct s_144ed92c0_0;
struct s_14053dce0_0;
struct s_144ed92d0_1;
struct s_1413d6a20_0;
struct s_143212910_33;

extern const uint8_t g_146166590[];
extern uint8_t g_1469c3f06;
extern uint8_t g_1469c3f07;
extern uint32_t g_147c1755c;
extern uint32_t g_147c17568;
extern uint32_t g_147c175a4;

void sub_144ed8b80(void);
int32_t sub_144ed8ee0(uint8_t a1);
void sub_144ed8f00(struct s_144ed8f00_0 *a1, struct s_144ed8f00_1 *a2);
int32_t sub_144ed8f60(uint8_t a1, int8_t a2);
void sub_144ed8f80(struct s_144ed8f80_0 *a1, struct s_144ed8f80_1 *a2);
uint64_t sub_144ed9020(uint16_t a1);
int32_t sub_144ed9050(uint32_t a1);
void sub_144ed9070(struct s_144ed9070_0 *a1, struct s_144ed9070_1 *a2);
int8_t sub_144ed9290(uint8_t a1);
void sub_144ed92a0(struct s_144ed92a0_0 *a1, uint8_t a2);
int8_t sub_144ed92b0(uint8_t a1);
uint128_t sub_144ed92c0(struct s_144ed92c0_0 *a1, uint128_t a2);
int16_t sub_144ed92d0(struct s_144ed92d0_0 *a1, struct s_144ed92d0_1 *a2);
int16_t sub_144ed97a0(float a1);
uint128_t sub_144ed97b0(struct s_144ed97b0_0 *a1, uint128_t a2);
uint128_t sub_144ed97d0(struct s_144ed97d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
