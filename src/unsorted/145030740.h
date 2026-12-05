#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450307f0_34 s_1444ba5d0_35
#define s_145030a40_0 s_1444ba5d0_35
#define s_145030ac0_0 s_1444ba5d0_35
#define s_145030740_32 s_140001550_32
#define s_145030740_33 s_140038380_33
#define s_1450307f0_32 s_140001550_32
#define s_1450307f0_33 s_140040120_33
#define s_1450307f0_35 s_144ebe510_33
#define s_145030a20_32 s_140001550_32
#define s_145030a20_33 s_1443ea8c0_33
#define s_145030b60_32 s_140001550_32
#define s_140178310_0 s_140057960_0

struct s_145030b60_33 {
    uint8_t _pad_0x0[4616];
    uint64_t f0x1208_64;
    uint32_t f0x1210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145030b60_33) == 4628, "");
#define s_145030740_0 class_1466236a0

struct s_140057960_0;
#define s_145030740_0 class_1466236a0
struct class_1466236a0;
struct s_1444ba5d0_35;
struct s_1444ba5d0_35;

void sub_145030740(struct s_145030740_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
int32_t sub_1450307f0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_145030a20(void);
void sub_145030a40(struct s_145030a40_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
uint64_t sub_145030ac0(struct s_145030ac0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
uint64_t sub_145030b60(struct s_140178310_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
