#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196c0a0_33 s_1400016d0_33
#define s_14196c5b0_0 s_1405668f0_0
#define s_14196c0a0_34 s_1405faeb0_33
#define s_14196c0a0_35 s_140003c30_33
#define s_14196c0a0_36 s_1404f5a40_32
#define s_14196c0a0_38 s_1404f5a40_32
#define s_14196c0a0_39 s_140d23920_36
#define s_14196c0a0_40 s_1400065c0_32
#define s_14196c690_0 s_140008a30_3
#define s_14196c690_1 s_140014c20_0
#define s_14196c690_2 s_140014c20_0

struct s_14196c0a0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196c0a0_37) == 24, "");
#define s_14196c0a0_1 class_1462e6510
#define s_14196c0a0_32 class_1463e5de0
#define s_14196c0a0_0 class_146651560

struct class_146651560;
#define s_14196c0a0_1 class_1462e6510
struct class_1462e6510;
struct s_1405668f0_0;
struct s_140008a30_3;
struct s_140014c20_0;
struct s_140014c20_0;

extern uint64_t g_149e39044;
extern uint32_t g_149e3904c;

double sub_14196c5a0(void *a1);
void *sub_14196c5b0(struct s_14196c5b0_0 *a1, void *a2, int32_t a3, uint128_t a4);
uint64_t sub_14196c690(struct s_14196c690_0 *a1, struct s_14196c690_1 *a2, struct s_14196c690_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
