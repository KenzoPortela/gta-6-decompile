#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b3170_32 s_140001550_32
#define s_1419b3170_33 s_140003a10_33
#define s_1419b3170_35 s_140001550_33
#define s_1419b3170_36 s_140003a10_33
#define s_1419b3170_37 s_140003a10_33
#define s_1419b3170_38 s_140003a10_33
#define s_1419b3170_39 s_140003a10_33
#define s_1419b3310_0 s_140aede00_0
#define s_1419b3310_32 s_140001550_32
#define s_1419b3310_33 s_140aede00_33
#define s_1419b3310_35 s_140307320_34
#define s_1419b3310_36 s_140aede00_36
#define s_1419b3310_37 s_1401004e0_37

struct s_1419b3170_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3170_34) == 4544, "");
struct s_1419b3310_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3310_34) == 78098, "");

struct s_140aede00_0;

int32_t sub_1419b3170(uint32_t a1);
int32_t sub_1419b3310(struct s_1419b3310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
