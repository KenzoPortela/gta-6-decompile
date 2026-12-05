#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141492ce0_0 s_1400016d0_33
#define s_141493090_0 s_1400016d0_33
#define s_141492ce0_33 s_14006bfa0_0
#define s_1414933a0_32 s_1400bf7d0_0
#define s_141492ec0_0 s_140b70d40_0
#define s_141492ce0_32 s_14000c2f0_32
#define s_141492d50_32 s_140036ff0_33
#define s_141492d50_33 s_14004d3c0_1
#define s_141492e00_2 s_140001830_35
#define s_141493090_32 s_140001550_33
#define s_141493090_33 s_140081150_36
#define s_141493090_34 s_1400019e0_34
#define s_141493090_35 s_140001550_33
#define s_141493090_36 s_140005030_32
#define s_141493090_37 s_140001550_33
#define s_1414933a0_0 s_140073030_34
#define s_1414933a0_33 s_140005030_32
#define s_140b70d40_0 s_1400056a0_0

struct s_141493090_38 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[382];
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493090_38) == 540, "");

struct s_1400016d0_33;
struct s_140001830_35;
struct s_1400056a0_0;
struct s_1400016d0_33;
struct s_140073030_34;

void sub_141492ce0(struct s_141492ce0_0 *a1, int32_t a2, struct s_141492e00_2 *a3);
void *sub_141492d50(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_141492e00(struct s_141493090_0 *a1, uint32_t a2, struct s_141492e00_2 *a3);
void sub_141492ec0(struct s_141492ec0_0 *a1);
void sub_141493090(struct s_141493090_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_1414933a0(struct s_1414933a0_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
