#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437cca10_0 s_14012eab0_0
#define s_1437cca10_32 s_141959d80_32
#define s_1437cca10_33 s_14142eb20_32
#define s_1437cceb0_1 s_140014c20_0

struct s_1437ccf70_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ccf70_0) == 40, "");

struct class_14650a3d0;
struct s_140014c20_0;
struct s_1437ccf70_0;

void sub_1437cca10(struct class_14650a3d0 *a1);
void sub_1437ccdd0(void *a1, uint16_t a2, float a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1437cceb0(void *a1, struct s_1437cceb0_1 *a2, uint16_t a3, void *a4);
int32_t sub_1437ccf70(struct s_1437ccf70_0 *a1);
void sub_1437ccf90(void *a1, uint16_t a2, float a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
