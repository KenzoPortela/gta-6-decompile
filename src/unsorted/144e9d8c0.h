#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9d8c0_2 s_140008b80_1
#define s_144e9d8c0_34 s_1400603b0_0
#define s_144e9dca0_0 s_1400603b0_0
#define s_144e9de50_0 s_1400603b0_0
#define s_144e9d8c0_3 s_1400ba810_32
#define s_144e9db80_1 s_140348d30_0
#define s_144e9d8c0_40 s_140d7fbe0_33
#define s_144e9d8c0_33 s_14014a8e0_49
#define s_144e9d8c0_36 s_1402570f0_32
#define s_144e9d8c0_37 s_140014c60_34
#define s_144e9d8c0_38 s_140014c60_34
#define s_144e9d8c0_41 s_14003aff0_32
#define s_144e9d8c0_43 s_140014c60_34
#define s_144e9dbe0_32 s_14075f730_32
#define s_144e9dc30_32 s_140001830_35
#define s_144e9dca0_32 s_141283950_40
#define s_144e9de00_0 s_144e9dca0_32
#define s_144e9de50_1 s_140094bc0_1
#define s_144e9de50_32 s_1400603b0_32
#define s_144dd4860_0 s_140008a30_3

struct s_144e9d8c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d8c0_32) == 48, "");
struct s_144e9d8c0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d8c0_35) == 48, "");
struct s_144e9d8c0_39 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[328];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d8c0_39) == 424, "");
struct s_144e9d8c0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d8c0_42) == 48, "");
#define s_144e9d8c0_1 class_1462e6510
#define s_144e9d8c0_0 class_1462e68f0

struct s_140008a30_3;
#define s_144e9d8c0_0 class_1462e68f0
struct class_1462e68f0;
#define s_144e9d8c0_1 class_1462e6510
struct class_1462e6510;
struct s_140008b80_1;
struct s_1400ba810_32;
struct s_140348d30_0;
struct s_1400603b0_0;
struct s_141283950_40;
struct s_1400603b0_0;
struct s_140094bc0_1;

extern uint64_t g_1487ba850;
extern uint64_t g_1487ba858;
extern uint64_t g_1487ba860;

uint64_t sub_144e9d8c0(struct s_144e9d8c0_0 *a1, struct s_144e9d8c0_1 *a2, struct s_144e9d8c0_2 *a3, struct s_144e9d8c0_3 *a4);
void *sub_144e9db60(void);
void *sub_144e9db70(void);
void *sub_144e9db80(uint32_t a1, struct s_144e9db80_1 *a2, uint32_t a3);
void *sub_144e9dbc0(float a1);
void *sub_144e9dbe0(uint32_t a1);
void *sub_144e9dc30(uint32_t a1, void *a2, uint32_t a3);
void sub_144e9dca0(struct s_144e9dca0_0 *a1, struct s_144dd4860_0 *a2, void *a3);
uint128_t sub_144e9dde0(void *a1, uint8_t a2);
uint128_t sub_144e9de00(struct s_144e9de00_0 *a1, float a2);
void sub_144e9de50(struct s_144e9de50_0 *a1, struct s_144e9de50_1 *a2);

#ifdef __cplusplus
}
#endif
