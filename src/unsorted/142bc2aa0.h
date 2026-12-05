#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc2b30_0 s_140253d00_0
#define s_142bc2b30_1 s_140058f30_0
#define s_142bc2c00_0 s_1400262f0_0

struct s_142bc2d60_32 {
    uint8_t _pad_0x0[122];
    uint8_t f0x7a_8;
    uint8_t _pad_0x7b[11];
    uint8_t f0x86_8;
    uint8_t _pad_0x87[59];
    uint16_t f0xc2_16;
    uint16_t f0xc4_16;
    uint8_t f0xc6_8;
    uint8_t f0xc7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc2d60_32) == 200, "");
struct s_142bc2dc0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc2dc0_32) == 140, "");

struct s_140253d00_0;
struct s_140058f30_0;
struct s_1400262f0_0;

extern uint8_t g_147bde557;
extern uint8_t g_149251c80[];
extern uint32_t g_149251c84;
extern uint32_t g_149251c88;
extern uint32_t g_149251c94;
extern uint32_t g_149251c98;
extern uint8_t g_149251c9c[];
extern uint32_t g_149251ca0;
extern uint32_t g_149251cac;
extern uint32_t g_149251cb0;
extern uint32_t g_149251cb4;
extern uint8_t g_149251ccc;
extern uint32_t g_149251cf0;
extern uint32_t g_14983bd6c;
extern uint32_t g_14983bdb4;
extern uint32_t g_14983be54;
extern uint32_t g_14983be9c;
extern uint32_t g_14983bf3c;
extern uint32_t g_14983bf84;
extern uint32_t g_14983c024;
extern uint32_t g_14983c06c;

float sub_142bc2aa0(void);
int32_t sub_142bc2b30(struct s_142bc2b30_0 *a1, struct s_142bc2b30_1 *a2);
void sub_142bc2c00(struct s_142bc2c00_0 *a1, uint32_t a2);
void sub_142bc2d60(uint32_t a1, void *a2);
void sub_142bc2dc0(void);
void *sub_142bc2eb0(void *a1, void *a2);
int32_t sub_142bc2ee0(void);
void *sub_142bc2f40(void);
uint64_t sub_142bc2f70(void *a1);
void sub_142bc2f80(void);
void sub_142bc2ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
