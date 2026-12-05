#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a40090_1 s_1400016d0_33
#define s_145a407a0_0 s_1400016d0_33
#define s_145a40090_0 s_1401774e0_36
#define s_145a40090_35 s_140302130_0
#define s_145a407a0_35 s_140302130_0
#define s_145a407a0_36 s_140302130_0
#define s_145a40090_32 s_14000e2a0_37
#define s_145a40090_33 s_1406d2230_34
#define s_145a40090_34 s_140a4e4b0_57
#define s_145a40090_37 s_140040120_33
#define s_145a40090_38 s_140218f50_34
#define s_145a407a0_32 s_140001440_32
#define s_145a407a0_33 s_140a4e4b0_57
#define s_145a407a0_34 s_140a4e4b0_57
#define s_141616730_0 s_1400016d0_33
#define s_142571130_0 s_140005a50_0
#define s_143a958d0_1 s_140302130_0

struct s_145a40090_36 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[152];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[4];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a40090_36) == 517, "");

struct class_146527990;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_140302130_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern v128_t g_1492503d0;
extern uint32_t g_1492503e0;
extern uint32_t g_1492503e4;
extern uint32_t g_1492503ec;
extern v128_t g_1492503f0;

void sub_145a40090(struct class_146527990 *a1, struct s_145a40090_1 *a2);
uint64_t sub_145a40650(uint32_t a1);
uint64_t sub_145a40670(uint8_t a1);
uint64_t sub_145a40690(void *a1, struct s_142571130_0 *a2);
int32_t sub_145a40700(struct s_141616730_0 *a1, void *a2, struct s_143a958d0_1 *a3);
int32_t sub_145a407a0(struct s_145a407a0_0 *a1);

#ifdef __cplusplus
}
#endif
