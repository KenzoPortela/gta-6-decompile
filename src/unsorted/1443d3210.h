#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443d3310_34 s_1401104c0_35
#define s_1443d3310_32 s_1420cdfe0_0
#define s_1443d3310_36 s_1420cdfe0_32
#define s_1443d3310_33 s_1400010f0_32
#define s_1443d3670_1 s_140c3ccd0_3
#define s_1443d3670_32 s_140001550_32
#define s_1443d3670_33 s_140003a10_33
#define s_1443d3670_34 s_140003a10_33
#define s_1443d3670_36 s_140003a10_33
#define s_140164f10_3 s_140005a50_0

struct s_1443d3210_3 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[2];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d3210_3) == 144, "");
struct s_1443d3310_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d3310_35) == 80, "");
struct s_1443d3670_35 {
    uint8_t _pad_0x0[1578];
    uint16_t f0x62a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d3670_35) == 1580, "");
#define s_1443d3670_0 class_1465f7e20

struct class_1465f9580;
struct s_140140740_2;
struct s_140005a50_0;
struct s_1443d3210_3;
struct s_140c3ccd0_3;

extern const uint8_t g_1467678a4[];
extern const uint8_t g_1467678b4[];

int32_t sub_1443d3670(struct class_1465f9580 *a1, struct s_1443d3670_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
