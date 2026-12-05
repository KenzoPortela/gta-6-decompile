#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a4c80_0 s_140bee830_0
#define s_1458a5070_0 s_140bee830_0
#define s_1458a4da0_0 s_140beefd0_0
#define s_1458a5070_32 s_140beefd0_0
#define s_1458a4db0_0 s_140bf5280_0
#define s_1458a4db0_32 s_141bb5370_0
#define s_1458a4ec0_0 s_141bb5370_0
#define s_1458a4f90_0 s_141bb5370_0
#define s_1458a4db0_2 s_14001b020_1
#define s_1458a4f10_32 s_14003bf10_33

struct s_1458a4e80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4e80_32) == 24, "");
#define s_1458a4db0_33 class_146628a10
#define s_1458a4f10_33 class_146628a10
#define s_1458a5020_32 class_146628a10
#define s_1458a5160_32 class_146628a10

struct class_146625f70;
struct class_146626010;
struct class_146626060;
struct s_140bee830_0;
struct s_140beefd0_0;
struct s_140bf5280_0;
struct s_14001b020_1;
struct s_141bb5370_0;
struct s_141bb5370_0;
struct s_140bee830_0;

extern const uint8_t g_146626010[];

void sub_1458a4c80(struct s_1458a4c80_0 *a1, uint32_t a2, uint32_t a3);
void sub_1458a4d80(struct s_1458a4da0_0 *a1);
void sub_1458a4d90(struct s_1458a4da0_0 *a1);
void sub_1458a4da0(struct s_1458a4da0_0 *a1);
int32_t sub_1458a4db0(struct s_1458a4db0_0 *a1, void *a2, struct s_1458a4db0_2 *a3);
void *sub_1458a4e80(void *a1, uint32_t a2, uint32_t a3);
void sub_1458a4ec0(struct s_1458a4ec0_0 *a1);
void *sub_1458a4f10(uint32_t a1, uint32_t a2);
struct s_1458a4f90_0 *sub_1458a4f90(struct s_1458a4f90_0 *a1);
void sub_1458a5070(struct s_1458a5070_0 *a1);
struct class_146625f70 *sub_1458a5160(struct class_146625f70 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
