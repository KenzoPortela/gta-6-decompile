#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14506f090_0 s_140966510_0
#define s_14506f670_0 s_140966510_0
#define s_14506fb40_0 s_140966510_0
#define s_14506fb40_32 s_140967980_1
#define s_14506f5b0_0 s_140090b80_32
#define s_14506f5d0_32 s_140001550_32
#define s_14506f5d0_33 s_140003a10_33
#define s_14506f5d0_34 s_140046740_34
#define s_14506f6b0_0 s_1400aee10_36
#define s_14506f950_32 s_140188910_0
#define s_14506f950_33 s_1400705e0_33
#define s_14506f9f0_32 s_140003c30_33
#define s_14506f9f0_33 s_1403f2080_40
#define s_14506f9f0_34 s_140003c30_33

struct s_14506f9f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14506f9f0_1) == 251, "");

struct s_140966510_0;
struct s_140090b80_32;
struct s_140966510_0;
struct s_1400aee10_36;
struct s_14506f9f0_1;
struct s_140966510_0;

extern uint32_t g_146b4e114;
extern uint32_t g_146b4e118;
extern uint32_t g_14876f91c;
extern uint32_t g_14ab46160;
extern uint32_t g_14ab46164;
extern uint32_t g_14ab46168;
extern uint32_t g_14ab46170;
extern uint32_t g_14ab46174;
extern uint32_t g_14ab46178;
extern uint32_t g_14ab4617c;
extern uint32_t g_14ab46184;
extern uint32_t g_14ab46254;
extern uint8_t g_14ab464e0[];
extern uint32_t g_14ab464e4;
extern uint32_t g_14ab464f0;
extern uint32_t g_14ab464fc;
extern uint32_t g_14ab49f00;
extern uint32_t g_14ab49fa8;
extern uint32_t g_14ab49fac;
extern uint8_t g_14ab49fb0[];
extern uint8_t g_14ab4b670[];

int32_t sub_14506f090(struct s_14506f090_0 *a1, uint128_t a2);
void sub_14506f480(void *a1, uint8_t a2);
float sub_14506f4a0(uint64_t a1, uint8_t a2);
float sub_14506f520(void);
int8_t sub_14506f540(void);
int8_t sub_14506f560(void);
int8_t sub_14506f590(void);
__regs_t sub_14506f5b0(struct s_14506f5b0_0 *a1, float a2);
int32_t sub_14506f5d0(void);
float sub_14506f660(void);
float sub_14506f670(struct s_14506f670_0 *a1, float a2);
float sub_14506f6b0(struct s_14506f6b0_0 *a1, float a2);
float sub_14506f6f0(void);
float sub_14506f730(void);
float sub_14506f770(float a1);
float sub_14506f7d0(float a1);
void sub_14506f840(uint64_t a1, fn_t a2);
int32_t sub_14506f950(uint64_t a1, uint64_t a2);
float sub_14506f9f0(float a1, struct s_14506f9f0_1 *a2, float a3);
void sub_14506fb40(struct s_14506fb40_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
