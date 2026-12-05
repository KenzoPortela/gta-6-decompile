#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e9330_0 s_14003ef50_0
#define s_1450e9450_0 s_14003ef50_0
#define s_1450e9510_0 s_14003ef50_0
#define s_1450e97c0_0 s_14003ef50_0
#define s_1450e9d40_33 s_14003ef50_0
#define s_1450e9a50_0 s_1400485b0_0
#define s_1450e9d40_0 s_1400485b0_0
#define s_1450e9d40_32 s_1401767c0_0
#define s_1450e9330_33 s_14021fd30_32
#define s_1450e9450_32 s_14021fd30_32
#define s_1450e9510_32 s_14021fd30_32
#define s_1450e97c0_32 s_14021fd30_32
#define s_1450e9c00_0 s_1404be3f0_0
#define s_1450e9d40_34 s_1408928b0_32
#define s_1450e9c00_32 s_140893b00_2
#define s_1450e9a50_33 s_1448683e0_0
#define s_1450e9b70_0 s_1448683e0_0
#define s_1450e9a50_34 s_1448683e0_32
#define s_1450e9b70_32 s_1448683e0_32
#define s_1450e9330_32 s_140b89030_34
#define s_1450e9510_1 s_140003fc0_0
#define s_1450e9510_2 s_140003fc0_0
#define s_1450e97c0_34 s_1406e18e0_32
#define s_1450e9940_0 s_140052c00_37
#define s_1450e99f0_32 s_1401432d0_34
#define s_1450e9d40_35 s_140001440_34
#define s_1450e9d40_36 s_140001440_34
#define s_1450e9d40_37 s_140001440_34
#define s_1450e9ec0_0 s_1402735c0_35

struct s_1450e9780_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[36];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e9780_0) == 288, "");
struct s_1450e9780_32 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[35];
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e9780_32) == 80, "");
struct s_1450e97c0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e97c0_33) == 85, "");
struct s_1450e9960_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e9960_32) == 328, "");
struct s_1450e9a50_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e9a50_32) == 9, "");
struct s_1450e9ae0_0 {
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e9ae0_0) == 80, "");

struct s_14003ef50_0;
struct s_14003ef50_0;
struct s_14003ef50_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1450e9780_0;
struct s_14003ef50_0;
struct s_140052c00_37;
struct s_1400485b0_0;
struct s_1450e9ae0_0;
struct s_1448683e0_0;
struct s_1404be3f0_0;
struct s_1400485b0_0;
struct s_1402735c0_35;

extern uint8_t g_149e71344;
extern uint8_t g_149e71354;
extern uint32_t g_14a9ed7e4;
extern uint32_t g_14a9ed7e8;
extern uint32_t g_14a9ed7ec;
extern uint32_t g_14a9ed7f0;
extern uint32_t g_14a9ed7f4;
extern uint32_t g_14a9f499c;

void sub_1450e9330(struct s_1450e9330_0 *a1, uint32_t a2, uint8_t a3, void *a4);
void sub_1450e9450(struct s_1450e9450_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6);
void sub_1450e9510(struct s_1450e9510_0 *a1, struct s_1450e9510_1 *a2, struct s_1450e9510_2 *a3, uint32_t a4, uint16_t a5, uint8_t a6);
int8_t sub_1450e9780(struct s_1450e9780_0 *a1);
int8_t sub_1450e97c0(struct s_1450e97c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5);
int8_t sub_1450e9940(struct s_1450e9940_0 *a1, float a2, uint32_t a3);
void sub_1450e9960(uint64_t a1, uint32_t a2);
uint64_t sub_1450e99f0(void *a1);
void sub_1450e9a50(struct s_1450e9a50_0 *a1);
float sub_1450e9ae0(struct s_1450e9ae0_0 *a1, uint128_t a2);
int8_t sub_1450e9b70(struct s_1450e9b70_0 *a1, void *a2, uint64_t a3, uint32_t a4);
uint64_t sub_1450e9c00(struct s_1450e9c00_0 *a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
uint64_t sub_1450e9d40(struct s_1450e9d40_0 *a1);
int32_t sub_1450e9ec0(struct s_1450e9ec0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
