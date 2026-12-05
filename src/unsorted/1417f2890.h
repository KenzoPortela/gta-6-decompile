#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f2890_0 s_140787a70_0
#define s_1417f2920_0 s_140787a70_0
#define s_1417f2f80_0 s_140787a70_0
#define s_1417f2920_33 s_140014c20_0
#define s_1417f2920_34 s_140003fc0_36
#define s_1417f2920_35 s_140003fc0_36
#define s_1417f2c70_0 s_140007210_32
#define s_1417f2c70_2 s_140007210_32
#define s_1417f2ee0_1 s_140196350_32
#define s_1417f2ee0_32 s_140003fc0_0
#define s_1417f2f80_1 s_140005030_32
#define s_1417f2f80_2 s_140005030_32
#define s_1422f4100_1 s_14001a900_38

struct s_1417f2920_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2920_32) == 24, "");
struct s_1417f2f80_32 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[216];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[16];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2f80_32) == 472, "");

struct s_140787a70_0;
struct s_140787a70_0;
struct s_140007210_32;
struct s_140007210_32;
struct s_140196350_32;
struct s_140787a70_0;
struct s_140005030_32;
struct s_140005030_32;
struct s_14001a900_38;

extern const uint8_t g_1461af3b0[];

void sub_1417f2890(struct s_1417f2890_0 *a1, void *a2, void *a3);
void sub_1417f2920(struct s_1417f2920_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5);
int32_t sub_1417f2c70(struct s_1417f2c70_0 *a1, void *a2, struct s_1417f2c70_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7);
int32_t sub_1417f2cf0(struct s_1422f4100_1 *a1, void *a2, struct s_1422f4100_1 *a3, void *a4, uint8_t a5, uint8_t a6);
int8_t sub_1417f2d90(struct s_1422f4100_1 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5);
int8_t sub_1417f2e80(struct s_1422f4100_1 *a1, void *a2, void *a3, uint8_t a4);
int8_t sub_1417f2eb0(struct s_1422f4100_1 *a1, void *a2, void *a3, uint8_t a4);
int8_t sub_1417f2ee0(struct s_1422f4100_1 *a1, struct s_1417f2ee0_1 *a2, void *a3, uint8_t a4, uint64_t a5);
void sub_1417f2f80(struct s_1417f2f80_0 *a1, struct s_1417f2f80_1 *a2, struct s_1417f2f80_2 *a3);

#ifdef __cplusplus
}
#endif
