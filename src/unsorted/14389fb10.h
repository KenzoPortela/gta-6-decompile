#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14389fb10_0 s_1402ee3f0_37
#define s_14389fb10_34 s_1402f3050_32
#define s_14389fb10_32 s_140001550_32
#define s_14389fb10_35 s_140003340_40
#define s_14389fb10_36 s_140003340_40
#define s_14389fb10_39 s_1400e7bc0_33
#define s_14389fb10_41 s_140001550_33
#define s_14389fb10_42 s_1400044d0_16
#define s_14389fb10_43 s_1401a7370_32

struct s_14389fb10_40 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389fb10_40) == 4505, "");
#define s_14389fb10_33 class_14653e240
#define s_14389fb10_38 class_146628a10
#define s_14389fb10_37 class_1466a9750

struct s_1402ee3f0_37;

extern uint32_t g_148fef344;

int8_t sub_14389fb10(struct s_14389fb10_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
