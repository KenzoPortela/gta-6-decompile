#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186d380_32 s_140001440_32
#define s_14186d380_33 s_140c48d20_33
#define s_14186d3f0_32 s_140001440_34
#define s_14186d3f0_33 s_140127da0_36
#define s_14186d3f0_34 s_1400019e0_34
#define s_14186d3f0_35 s_14003aff0_32
#define s_14186d580_32 s_140001440_34
#define s_14186d580_33 s_140127da0_36
#define s_14186d580_34 s_1400019e0_34
#define s_1401bd1f0_0 s_140008d40_0

struct s_14186d7f0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[5];
    uint8_t f0xd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d7f0_0) == 216, "");
#define s_14186d380_0 class_14648d780
#define s_14186d3f0_0 class_14648d780
#define s_14186d580_0 class_14648d780

struct s_140008d40_0;
#define s_14186d380_0 class_14648d780
struct class_14648d780;
#define s_14186d3f0_0 class_14648d780
struct class_14648d780;
#define s_14186d580_0 class_14648d780
struct class_14648d780;
struct s_14186d7f0_0;

void sub_14186d380(struct s_14186d380_0 *a1);
void sub_14186d3f0(struct s_14186d3f0_0 *a1);
void sub_14186d580(struct s_14186d580_0 *a1);
uint128_t sub_14186d7f0(struct s_14186d7f0_0 *a1, struct s_1401bd1f0_0 *a2);

#ifdef __cplusplus
}
#endif
