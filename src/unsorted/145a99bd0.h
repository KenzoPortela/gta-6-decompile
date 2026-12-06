#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a99ca0_0 s_141d16950_0
#define s_145a99ee0_0 s_141d17140_0
#define s_145a9a210_0 s_1400df830_33
#define s_145a9a300_0 s_1401a1ca0_37
#define s_145a9a4e0_32 s_140de1f90_32
#define s_145a9a560_32 s_140d2e760_0
#define s_145a9a560_33 s_14002d460_32

struct s_145a99f60_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
    uint16_t f0x15_16;
    uint8_t _pad_0x17[16];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a99f60_0) == 40, "");
struct s_145a9a560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9a560_0) == 33, "");
#define s_145a9a770_0 class_14633c910
#define s_145a99c60_0 class_14633cef8
#define s_145a9a2a0_0 class_146509be0
#define s_145a99d60_32 class_146636410

struct class_146187b70;
struct class_14633c910;
struct class_14633cee8;
struct class_14633cef8;
struct class_14647dcc0;
struct class_146509be0;
struct class_1465c4370;
struct class_1465c9470;
struct class_1465ff510;
#define s_1418a1860_1 class_146636410
struct class_146636410;
#define s_145a99c60_0 class_14633cef8
struct class_14633cef8;
struct s_141d16950_0;
struct s_141d17140_0;
struct s_145a99f60_0;
struct s_1400df830_33;
struct s_1401a1ca0_37;
struct s_145a9a560_0;

extern const uint8_t g_1465ff510[];

void sub_145a99bd0(uint64_t a1, struct class_14633cee8 *a2);
void sub_145a99c60(struct s_145a99c60_0 *a1);
struct s_145a99ca0_0 *sub_145a99ca0(struct s_145a99ca0_0 *a1);
uint64_t sub_145a99d30(struct s_1418a1860_1 *a1, uint32_t a2, void *a3);
uint64_t sub_145a99d60(struct s_1418a1860_1 *a1, void *a2, uint32_t a3);
void sub_145a99eb0(void);
struct s_145a99ee0_0 *sub_145a99ee0(struct s_145a99ee0_0 *a1);
int32_t sub_145a99f50(uint8_t a1);
struct s_145a99f60_0 *sub_145a99f60(struct s_145a99f60_0 *a1);
void sub_145a99fa0(void *a1);
int32_t sub_145a99fd0(void);
int32_t sub_145a99fe0(void);
int8_t sub_145a99ff0(uint32_t a1);
void sub_145a9a020(uint32_t a1);
void sub_145a9a190(void);
struct s_145a9a210_0 *sub_145a9a1e0(void);
struct s_145a9a210_0 *sub_145a9a210(struct s_145a9a210_0 *a1);
void sub_145a9a240(uint64_t a1, struct class_14647dcc0 *a2);
void sub_145a9a250(uint64_t a1, struct class_146509be0 *a2);
void sub_145a9a2a0(struct class_146509be0 *a1);
void sub_145a9a300(struct s_145a9a300_0 *a1, float a2, uint64_t a3);
struct class_146187b70 *sub_145a9a450(struct class_146187b70 *a1, void *a2);
void sub_145a9a460(uint64_t a1, struct class_1465c9470 *a2);
void sub_145a9a470(uint64_t a1, struct class_1465c4370 *a2);
struct class_1465ff510 *sub_145a9a480(void);
void sub_145a9a4e0(void *a1);
void sub_145a9a560(struct s_145a9a560_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_145a9a5e0(void);
void sub_145a9a600(uint32_t a1);
void sub_145a9a610(void);
void sub_145a9a6a0(void);

#ifdef __cplusplus
}
#endif
