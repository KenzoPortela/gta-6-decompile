#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b8ac0_0 s_1400016d0_33
#define s_1416b8bd0_0 s_1400016d0_33
#define s_1416b8ac0_35 s_1400019e0_34
#define s_1416b8bd0_32 s_14000bb80_34
#define s_1416b8bd0_33 s_14016a190_32
#define s_1416b8bd0_34 s_1400fabc0_32

struct s_1416b8ac0_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8ac0_32) == 4264, "");
struct s_1416b8ac0_33 {
    uint8_t _pad_0x0[9664];
    uint32_t f0x25c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8ac0_33) == 9668, "");
#define s_1416b8ac0_34 class_1462e6510

struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1416b8ac0(struct s_1416b8ac0_0 *a1, struct class_1462e6510 *a2, void *a3);
int32_t sub_1416b8bd0(struct s_1416b8bd0_0 *a1, struct class_1462e6510 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
