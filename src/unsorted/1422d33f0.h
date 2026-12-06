#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d3930_35 s_140004430_0
#define s_1422d3ab0_35 s_140004430_0
#define s_1422d3410_1 s_14224b660_32
#define s_1422d3430_1 s_14224b660_32
#define s_1422d3450_0 s_140005030_32
#define s_1422d3450_1 s_14224b660_32
#define s_1422d3470_32 s_140007210_32
#define s_1422d3470_33 s_140001830_35
#define s_1422d3560_34 s_14004cb50_0
#define s_1422d3560_35 s_14004cb50_0
#define s_1422d3560_36 s_14004cb50_0
#define s_1422d3620_32 s_140003fc0_36
#define s_1422d3620_33 s_140003fc0_36
#define s_1422d3930_32 s_140001550_32
#define s_1422d3930_33 s_140003a10_33
#define s_1422d3930_34 s_1400313f0_36
#define s_1422d3930_36 s_140003a10_33
#define s_1422d3930_37 s_140003a10_33
#define s_1422d3930_38 s_140003a10_33
#define s_1422d3930_39 s_140003a10_33
#define s_1422d3930_40 s_140003a10_33
#define s_1422d3ab0_32 s_140001550_32
#define s_1422d3ab0_33 s_140003a10_33
#define s_1422d3ab0_34 s_1400313f0_36
#define s_1422d3ab0_36 s_140003a10_33
#define s_1422d3ab0_37 s_140003a10_33
#define s_1422d3ab0_38 s_140003a10_33
#define s_1422d3c50_1 s_140004330_32

struct s_1422d3560_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[700];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d3560_32) == 724, "");
struct s_1422d3560_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[692];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d3560_33) == 724, "");

struct s_14224b660_32;
struct s_14224b660_32;
struct s_140005030_32;
struct s_14224b660_32;
struct s_140004330_32;

extern uint32_t g_1474de108;
extern uint32_t g_1474dff98;
extern uint32_t g_1474dffd4;
extern uint64_t g_1474dffd8;
extern uint32_t g_1474dffe4;
extern uint64_t g_1474dffe8;
extern uint64_t g_1474e0000;
extern uint64_t g_1474e0030;
extern uint64_t g_1474e0040;
extern uint8_t g_1474e0048[];
extern uint64_t g_1474e0050;
extern v128_t g_1474e0058;
extern uint64_t g_1474e0060;
extern uint8_t g_1474e0068[];
extern uint32_t g_1474e006c;
extern uint8_t g_1474e0070[];
extern uint8_t g_1474e0071;
extern uint8_t g_1474e0073;

void sub_1422d33f0(void);
int8_t sub_1422d3410(void *a1, struct s_1422d3410_1 *a2);
int8_t sub_1422d3430(void *a1, struct s_1422d3430_1 *a2);
int8_t sub_1422d3450(struct s_1422d3450_0 *a1, struct s_1422d3450_1 *a2);
void sub_1422d3470(void);
int32_t sub_1422d3560(void);
void sub_1422d3620(void);
void sub_1422d3720(void);
void sub_1422d3740(void);
void sub_1422d3760(void);
void sub_1422d3780(void);
void sub_1422d37a0(void);
void sub_1422d37d0(void);
void sub_1422d37f0(void);
void sub_1422d3810(void);
void sub_1422d3830(void);
uint64_t sub_1422d3850(void);
uint64_t sub_1422d3870(uint32_t a1);
uint64_t sub_1422d3890(uint32_t a1);
void sub_1422d38b0(void);
void sub_1422d38d0(void);
uint64_t sub_1422d38f0(void);
uint64_t sub_1422d3910(void);
void sub_1422d3930(void);
int8_t sub_1422d3a70(uint64_t a1, void *a2);
void sub_1422d3a80(void);
void sub_1422d3ab0(uint8_t a1);
void sub_1422d3c00(void);
void sub_1422d3c20(void);
void sub_1422d3c40(void);
int8_t sub_1422d3c50(uint64_t a1, struct s_1422d3c50_1 *a2);
void sub_1422d3c60(void);
void sub_1422d3c80(void);

#ifdef __cplusplus
}
#endif
