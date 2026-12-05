#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420db2d0_1 s_1400016d0_33
#define s_1420db2d0_2 s_1400016d0_33
#define s_1420db660_2 s_1400016d0_33
#define s_1420db9e0_1 s_1400016d0_33
#define s_1420db2d0_32 s_1400044d0_32
#define s_1420db2d0_33 s_140d7d450_2
#define s_1420db660_32 s_1400044d0_32
#define s_1420db660_33 s_140d7d450_2
#define s_1420db990_32 s_140006bb0_0
#define s_1420db9e0_0 s_14007c4d0_32
#define s_1408db650_1 s_1400016d0_33

struct s_1420db2d0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[196];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420db2d0_0) == 344, "");
struct s_1420db660_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[28];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420db660_0) == 116, "");

#define s_1408db650_0 class_1465fb480
struct class_1465fb480;
struct s_1400016d0_33;
struct s_1420db2d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1420db660_0;
struct s_1400016d0_33;
struct s_14007c4d0_32;
struct s_1400016d0_33;

extern uint8_t g_149d174cc;
extern uint8_t g_14a99c040[];
extern uint32_t g_14a99c044;
extern uint8_t g_14a99c050[];
extern uint8_t g_14a99c060[];
extern uint8_t g_14a99c068[];
extern uint8_t g_14a99c070[];
extern uint8_t g_14a99c074[];
extern uint8_t g_14a99c078[];
extern uint8_t g_14a99c07c[];
extern uint8_t g_14a99c080[];
extern uint8_t g_14a99c088[];
extern uint8_t g_14a99c090[];
extern uint8_t g_14a99c098[];
extern uint8_t g_14a99c09c[];
extern uint8_t g_14a99c0a4[];
extern uint8_t g_14a99c0a8[];
extern uint8_t g_14a99c0aa[];
extern uint8_t g_14a99c0ab[];
extern uint8_t g_14a99c340[];

int8_t sub_1420db2d0(struct s_1420db2d0_0 *a1, struct s_1420db2d0_1 *a2, struct s_1420db2d0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint16_t a10);
int8_t sub_1420db660(struct s_1420db660_0 *a1, void *a2, struct s_1420db660_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint16_t a9);
void sub_1420db990(struct s_1408db650_0 *a1, struct s_1408db650_1 *a2);
void sub_1420db9e0(struct s_1420db9e0_0 *a1, struct s_1420db9e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
