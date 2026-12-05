#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dcae20_0 s_140674c70_0
#define s_142dcae20_34 s_140001440_34
#define s_142dcae20_35 s_140001440_34
#define s_142dcae20_36 s_140040610_33
#define s_142dcb0c0_32 s_140082570_33
#define s_142dcb0c0_33 s_14000bb80_33
#define s_142dcb0c0_34 s_140001440_34

struct s_142dcae20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[219];
    uint8_t f0xe3_8;
    uint8_t _pad_0xe4[28];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcae20_33) == 284, "");
#define s_142dcae20_32 class_1463b81e0

struct s_140674c70_0;

int8_t sub_142dcae20(struct s_142dcae20_0 *a1);
int32_t sub_142dcb0c0(uint64_t a1);
int8_t sub_142dcb230(void *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
