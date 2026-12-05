#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcbbe0_32 s_1400016d0_33
#define s_141bcbd40_0 s_1400016d0_33
#define s_141bcbe60_0 s_1400016d0_33
#define s_141bcbe60_1 s_1400016d0_33
#define s_141bcbbe0_33 s_140001440_32
#define s_141bcbbe0_34 s_14006a130_0
#define s_141bcbe60_33 s_14004af20_33
#define s_1418a3020_0 s_1400016d0_33

struct s_141bcbe60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcbe60_32) == 144, "");
#define s_141bcbbe0_0 class_14653ad30
#define s_141bcbd70_0 class_14653ad30
#define s_141bcbdb0_0 class_14653ad30
#define s_141bcbe00_0 class_14653ad30

struct class_14653ad30;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141bcbbe0(struct class_14653ad30 *a1);
__regs_t sub_141bcbd00(struct s_1418a3020_0 *a1, uint32_t a2);
void sub_141bcbd40(struct s_141bcbd40_0 *a1);
int32_t sub_141bcbd70(struct class_14653ad30 *a1);
int32_t sub_141bcbdb0(struct class_14653ad30 *a1);
int8_t sub_141bcbe00(struct class_14653ad30 *a1);
int8_t sub_141bcbe40(struct class_14653ad30 *a1);
float sub_141bcbe60(struct s_141bcbe60_0 *a1, struct s_141bcbe60_1 *a2);

#ifdef __cplusplus
}
#endif
