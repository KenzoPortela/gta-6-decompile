#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182a220_32 s_140001440_34
#define s_14182a450_32 s_140001550_32
#define s_14182a450_33 s_140003a10_33
#define s_14182a450_34 s_140003a10_33
#define s_141a35900_0 s_14040f7e0_0

struct s_14182a450_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[30];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[1];
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a450_0) == 84, "");

struct s_14182a450_0;
struct s_14040f7e0_0;

int32_t sub_14182a220(uint32_t a1);
int8_t sub_14182a270(struct s_14182a450_0 *a1);
int8_t sub_14182a450(struct s_14182a450_0 *a1, struct s_141a35900_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
