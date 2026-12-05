#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458092b0_32 s_1400016d0_33
#define s_1458092b0_0 s_14049c2d0_0
#define s_145809360_0 s_14049c2d0_0
#define s_145809390_0 s_14049c3c0_0
#define s_145809390_32 s_1440d9f80_32
#define s_145809390_1 s_140001830_35

struct s_1458092b0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458092b0_1) == 33, "");

struct s_14049c2d0_0;
struct s_1458092b0_1;
struct s_14049c2d0_0;
struct s_14049c3c0_0;
struct s_140001830_35;

void sub_1458092b0(struct s_1458092b0_0 *a1, struct s_1458092b0_1 *a2);
int32_t sub_145809360(struct s_145809360_0 *a1);
void sub_145809390(struct s_145809390_0 *a1, struct s_145809390_1 *a2);

#ifdef __cplusplus
}
#endif
