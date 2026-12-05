#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fefb0_1 s_1400016d0_33
#define s_1419fefb0_32 s_140001550_32
#define s_1419fefb0_33 s_140003a10_33
#define s_1419fefb0_34 s_140003fc0_33
#define s_1419fefb0_36 s_140003a10_33
#define s_1419fefb0_37 s_1400b1dd0_32
#define s_1419fefb0_38 s_140001440_34

struct s_1419fefb0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fefb0_35) == 92, "");
#define s_1419fefb0_0 class_1462e68f0

#define s_1419fefb0_0 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;

int8_t sub_1419fefb0(struct s_1419fefb0_0 *a1, struct s_1419fefb0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
