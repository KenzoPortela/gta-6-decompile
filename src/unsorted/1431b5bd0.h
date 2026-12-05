#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b6530_0 s_142dbd020_32
#define s_1431b6880_0 s_142dbd020_32
#define s_1431b5bd0_32 s_140057970_32
#define s_1431b5d70_32 s_140001550_32
#define s_1431b5d70_33 s_140003a10_33
#define s_1431b5d70_34 s_1409df9d0_34
#define s_1431b5d70_35 s_140003a10_33
#define s_1431b5d70_36 s_140003a10_33
#define s_1431b5d70_37 s_1400095e0_32
#define s_1431b5d70_38 s_140061300_0
#define s_1431b5d70_39 s_140003a10_33
#define s_1431b5d70_40 s_140003a10_33
#define s_1431b5f80_32 s_1400095e0_32
#define s_1431b5f80_33 s_140061300_0
#define s_1431b6070_32 s_140057970_32
#define s_1431b6250_1 s_14000b810_32
#define s_1431b6250_32 s_140014650_34
#define s_1431b6430_32 s_140004ce0_1
#define s_1431b6530_1 s_140003fc0_0
#define s_1431b66e0_3 s_1431b6530_1
#define s_1431b6880_2 s_1431b6530_1
#define s_1431b68f0_3 s_1431b6530_1
#define s_1431b6530_33 s_1402570f0_32
#define s_1431b6530_34 s_140047cd0_0
#define s_1431b6530_35 s_140051f40_32
#define s_1431b68f0_32 s_140038110_0
#define s_1431b6ad0_32 s_140004ce0_1
#define s_142dbd020_32 s_140001440_32
#define s_144e6e530_1 s_1400704c0_1

struct s_1431b5bd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b5bd0_0) == 18, "");
struct s_1431b6430_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b6430_1) == 56, "");
struct s_1431b6530_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[204];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b6530_32) == 350, "");
struct s_1431b66e0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b66e0_1) == 56, "");

struct s_1431b5bd0_0;
struct s_14000b810_32;
struct s_1431b6430_1;
struct s_140001440_32;
struct s_140003fc0_0;
struct s_1431b66e0_1;
struct s_140003fc0_0;
struct s_140001440_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400704c0_1;

extern uint32_t g_149aa4104;
extern uint64_t g_149aa4108;
extern uint32_t g_149aa4114;
extern uint64_t g_149aa4118;
extern uint64_t g_149aa4120;
extern uint8_t g_149aa4128[];

void *sub_1431b5bd0(struct s_1431b5bd0_0 *a1, uint32_t a2);
void sub_1431b5d70(void);
void sub_1431b5f80(void);
int16_t sub_1431b6060(void);
void *sub_1431b6070(int32_t a1);
void *sub_1431b6200(uint32_t a1);
void *sub_1431b6230(uint64_t a1, uint16_t a2, uint32_t a3);
int32_t sub_1431b6250(uint32_t a1, struct s_1431b6250_1 *a2);
int32_t sub_1431b6350(void *a1, void *a2);
int8_t sub_1431b6430(struct s_144e6e530_1 *a1, struct s_1431b6430_1 *a2, uint32_t a3, void *a4);
void sub_1431b6530(struct s_1431b6530_0 *a1, struct s_1431b6530_1 *a2);
void sub_1431b66e0(struct s_144e6e530_1 *a1, struct s_1431b66e0_1 *a2, uint32_t a3, struct s_1431b66e0_3 *a4);
void sub_1431b6880(struct s_1431b6880_0 *a1, uint32_t a2, struct s_1431b6880_2 *a3);
void sub_1431b68f0(void *a1, struct s_1431b5bd0_0 *a2, uint32_t a3, struct s_1431b68f0_3 *a4, uint32_t a5);
void sub_1431b6ad0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
