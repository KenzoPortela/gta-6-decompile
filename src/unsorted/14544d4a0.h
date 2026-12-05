#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544dff0_1 s_1401decb0_0
#define s_14544d4a0_34 s_1407c0290_34
#define s_14544d4a0_33 s_1407c7450_0
#define s_14544d850_1 s_140a1cac0_1
#define s_14544d4a0_35 s_14003d350_38
#define s_14544d4a0_36 s_140032130_34
#define s_14544d4a0_37 s_14080d250_35

struct s_14544d4a0_32 {
    uint8_t _pad_0x0[1874];
    uint8_t f0x752_8;
    uint8_t _pad_0x753[93];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544d4a0_32) == 1976, "");

struct class_1463de130;
struct s_140a1cac0_1;
struct s_1401decb0_0;

extern uint64_t g_147528e80;
extern uint64_t g_1476d5bc8;
extern uint32_t g_14ab4a208;

void sub_14544d4a0(void);
void *sub_14544d820(void);
int32_t sub_14544d850(struct class_1463de130 *a1, struct s_14544d850_1 *a2, uint64_t a3);
uint64_t sub_14544dff0(int32_t a1, struct s_14544dff0_1 *a2);

#ifdef __cplusplus
}
#endif
