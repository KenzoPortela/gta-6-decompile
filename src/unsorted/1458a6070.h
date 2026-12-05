#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a6070_1 s_141df5100_0
#define s_1458a6270_0 s_141fc0d90_0
#define s_1458a6270_1 s_141fc0de0_0
#define s_1458a6260_0 s_1400668b0_32
#define s_1458a6270_33 s_14000b5b0_33
#define s_141fc0d90_0 s_14098f600_0
#define s_141fc0de0_0 s_140123730_33

struct s_1458a6270_32 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[20];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a6270_32) == 388, "");
#define s_1458a6210_0 class_14631ebf0

struct s_141df5100_0;
#define s_1458a6210_0 class_14631ebf0
struct class_14631ebf0;
struct s_1400668b0_32;
struct s_14098f600_0;
struct s_140123730_33;

extern uint8_t g_147bc8360[];

int32_t sub_1458a6070(struct s_1458a6270_0 *a1, struct s_1458a6070_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_1458a60f0(struct s_1458a6270_0 *a1, uint32_t a2);
int32_t sub_1458a6160(uint32_t a1);
int32_t sub_1458a6210(struct s_1458a6210_0 *a1);
int32_t sub_1458a6260(struct s_1458a6260_0 *a1);
void sub_1458a6270(struct s_1458a6270_0 *a1, struct s_1458a6270_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
