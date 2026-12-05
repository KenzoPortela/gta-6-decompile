#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423df950_32 s_140032130_34
#define s_1423df950_33 s_140032130_34
#define s_1423df950_35 s_140032130_34

struct s_1423df950_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423df950_0) == 96, "");
struct s_1423df950_34 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[16];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[23];
    uint8_t f0x727_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423df950_34) == 1832, "");

struct s_1423df950_0;

extern v256_t g_147531070;
extern v256_t g_147531090;
extern v256_t g_1475310b0;
extern v256_t g_1475310d0;
extern v256_t g_1475310f0;
extern v256_t g_147531110;
extern v256_t g_147531130;
extern v128_t g_147531180;
extern uint32_t g_1475311d8;
extern uint8_t g_1475311dc;
extern uint32_t g_1475311e0;
extern uint32_t g_147531228;
extern uint64_t g_147531230;
extern v256_t g_147531d48;
extern v256_t g_147531d68;
extern v256_t g_147531d88;
extern v256_t g_147531da2;
extern v256_t g_1475328d8;
extern v256_t g_1475328f8;
extern v256_t g_147532918;
extern v256_t g_147532932;
extern v256_t g_147532c98;
extern v256_t g_147532cb8;
extern v256_t g_147532cd8;
extern v256_t g_147532cf2;
extern uint8_t g_147532d34[];
extern v128_t g_14753d330;
extern v128_t g_14753d340;
extern v128_t g_14753d350;
extern uint8_t g_14753d3f0[];
extern uint8_t g_14753d3f8[];
extern uint8_t g_14753d3fa[];
extern uint8_t g_14753d3fb[];
extern uint8_t g_14753d3fc[];
extern uint8_t g_14753d400[];
extern uint8_t g_14753d418[];
extern uint8_t g_14753d420[];
extern uint8_t g_14753d428[];
extern uint8_t g_14753d430[];
extern uint8_t g_14753d438[];
extern uint8_t g_14753d440[];
extern uint8_t g_14753d448[];
extern uint64_t g_14753ec70;
extern uint32_t g_14753ec78;
extern uint8_t g_14753ec7b;
extern uint16_t g_14753ec7c;
extern uint64_t g_14753ec98;
extern v256_t g_14753eca0;
extern uint64_t g_14753ecc0;
extern uint64_t g_14765b168;

uint128_t sub_1423df890(void);
void *sub_1423df8c0(uint32_t a1);
int8_t sub_1423df8e0(uint32_t a1, uint32_t a2);
int8_t sub_1423df950(struct s_1423df950_0 *a1);
int32_t sub_1423dfcf0(void);

#ifdef __cplusplus
}
#endif
