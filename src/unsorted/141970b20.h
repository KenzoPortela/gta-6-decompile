#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141970b20_32 s_1400016d0_33
#define s_141970ea0_32 s_1400016d0_33
#define s_141970b20_33 s_1409a05a0_39
#define s_141970b20_35 s_140003340_34
#define s_141970b20_36 s_1400d5340_47
#define s_141970d90_32 s_140001440_32
#define s_141970d90_33 s_14038f2e0_39
#define s_141970d90_34 s_14007cb10_32
#define s_141970f70_0 s_140a2e3c0_0
#define s_14522cfc0_0 s_1400016d0_33

struct s_141970b20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5248];
    uint64_t f0x1490_64;
    uint64_t f0x1498_64;
    uint32_t f0x14a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141970b20_34) == 5284, "");
#define s_141970e00_32 class_1462e6510
#define s_141970e00_0 class_1466503a0
#define s_141970ea0_0 class_1466503a0

struct class_1466503a0;
struct s_140a2e3c0_0;
struct s_1400016d0_33;

extern uint32_t g_149e3f758;

int32_t sub_141970d90(struct s_14522cfc0_0 *a1);
uint64_t sub_141970e00(struct class_1466503a0 *a1);
__regs_t sub_141970ea0(struct class_1466503a0 *a1);
float sub_141970f70(struct s_141970f70_0 *a1);

#ifdef __cplusplus
}
#endif
