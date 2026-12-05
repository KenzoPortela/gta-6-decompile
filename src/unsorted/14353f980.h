#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14353fa70_32 s_1400016d0_33
#define s_14353fe90_32 s_1400016d0_33
#define s_143540fe0_32 s_1400016d0_33
#define s_143541100_32 s_1400016d0_33
#define s_14353fe90_33 s_14002fc40_0
#define s_1435406d0_32 s_14002fc40_0
#define s_14353fa10_0 s_140280e60_34
#define s_14353fa70_0 s_140280e60_34
#define s_14353fe60_0 s_140280e60_34
#define s_14353fe90_0 s_140280e60_34
#define s_143540930_0 s_140280e60_34
#define s_143540f10_0 s_140280e60_34
#define s_143540fe0_0 s_140280e60_34
#define s_143541100_0 s_140280e60_34
#define s_1435411b0_0 s_140280e60_34
#define s_14353fe90_1 s_140341340_1
#define s_1435406d0_1 s_140341340_1
#define s_143540f10_1 s_140341340_1
#define s_143540fe0_1 s_140341340_1
#define s_14353fe90_39 s_1403e5eb0_0
#define s_1435411b0_32 s_1403e5eb0_0
#define s_1435408e0_2 s_14047f840_33
#define s_143540980_2 s_14047f840_33
#define s_1435411b0_33 s_14047f840_33
#define s_143540980_0 s_140513ef0_0
#define s_143540e10_0 s_140513ef0_0
#define s_143540980_32 s_140513ef0_32
#define s_143540d30_0 s_140907750_32
#define s_14353f980_0 s_140007210_32
#define s_14353fa00_0 s_14005c700_42
#define s_14353fe90_34 s_140003340_34
#define s_14353fe90_35 s_140003340_34
#define s_14353fe90_36 s_140003340_34
#define s_14353fe90_37 s_140003340_34
#define s_143540d30_3 s_140007b80_0
#define s_143540e10_1 s_1400044d0_32
#define s_143540e10_3 s_140014c20_0
#define s_14091fee0_1 s_1400016d0_33

struct s_143540d60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[268];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint64_t f0x12c_64;
            uint64_t f0x134_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143540d60_0) == 316, "");
struct s_143540d60_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[264];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint64_t f0x12c_64;
    uint64_t f0x134_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143540d60_1) == 316, "");
#define s_14353fe90_38 class_1463e5de0

struct s_1400016d0_33;
struct s_140007210_32;
struct s_14005c700_42;
struct s_140280e60_34;
struct s_140280e60_34;
struct s_140280e60_34;
struct s_140280e60_34;
struct s_140341340_1;
struct s_140341340_1;
struct s_14047f840_33;
struct s_140280e60_34;
struct s_140513ef0_0;
struct s_14047f840_33;
struct s_140907750_32;
struct s_140007b80_0;
struct s_143540d60_0;
struct s_143540d60_1;
struct s_140513ef0_0;
struct s_1400044d0_32;
struct s_140014c20_0;
struct s_140280e60_34;
struct s_140341340_1;
struct s_140280e60_34;
struct s_140341340_1;
struct s_140280e60_34;
struct s_140280e60_34;

extern const uint8_t g_146171b90[];
extern uint32_t g_14a94fcc8;

void sub_14353f980(struct s_14353f980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_14353fa00(struct s_14353fa00_0 *a1);
void sub_14353fa10(struct s_14353fa10_0 *a1, uint32_t a2, void *a3);
float sub_14353fa30(void *a1, float a2, uint32_t a3);
void sub_14353fa70(struct s_14353fa70_0 *a1);
float sub_14353fe60(struct s_14353fe60_0 *a1);
uint64_t sub_14353fe90(struct s_14353fe90_0 *a1, struct s_14353fe90_1 *a2);
void sub_1435406d0(uint32_t a1, struct s_1435406d0_1 *a2, uint128_t a3, void *a4, uint64_t a5);
int8_t sub_1435408e0(uint32_t a1, uint32_t a2, struct s_1435408e0_2 *a3, uint32_t a4);
uint64_t sub_143540930(struct s_143540930_0 *a1);
uint64_t sub_143540980(struct s_143540980_0 *a1, struct s_14091fee0_1 *a2, struct s_143540980_2 *a3);
void sub_143540d30(struct s_143540d30_0 *a1, uint32_t a2, float a3, struct s_143540d30_3 *a4);
struct s_143540d60_0 *sub_143540d60(struct s_143540d60_0 *a1, struct s_143540d60_1 *a2);
float sub_143540e10(struct s_143540e10_0 *a1, struct s_143540e10_1 *a2, void *a3, struct s_143540e10_3 *a4);
int8_t sub_143540e80(void *a1);
uint64_t sub_143540f10(struct s_143540f10_0 *a1, struct s_143540f10_1 *a2, uint128_t a3);
void sub_143540fe0(struct s_143540fe0_0 *a1, struct s_143540fe0_1 *a2);
int8_t sub_143541100(struct s_143541100_0 *a1);
int32_t sub_1435411b0(struct s_1435411b0_0 *a1, uint128_t a2);
void sub_143541360(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
