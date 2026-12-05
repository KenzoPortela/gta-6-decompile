#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145be6740_0 s_14036ec40_0
#define s_145be6740_32 s_14039dc10_41
#define s_145be6ac0_0 s_14039dc10_41
#define s_145be6740_33 s_14001de10_33
#define s_145be6740_35 s_14001de10_33
#define s_145be6740_36 s_140006c10_32

struct s_145be6740_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be6740_34) == 15160, "");
struct s_145be6ac0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be6ac0_1) == 52, "");

struct class_146697800;
struct class_1466998a0;
struct s_14039dc10_41;
struct s_145be6ac0_1;

void sub_145be6740(struct class_146697800 *a1, struct class_1466998a0 *a2);
void sub_145be6ac0(struct s_145be6ac0_0 *a1, struct s_145be6ac0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
