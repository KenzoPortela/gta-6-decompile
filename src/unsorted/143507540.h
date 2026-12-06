#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143507650_32 s_143507650_16
#define s_140c919f0_0 s_1400b3550_1

struct s_143507650_16 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143507650_16) == 4304, "");
struct s_143507680_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4016];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143507680_0) == 4113, "");
#define s_143507540_1 class_1462e6510

struct s_1400b3550_1;
#define s_143507540_1 class_1462e6510
struct class_1462e6510;
struct s_143507680_0;

uint128_t sub_143507540(struct s_140c919f0_0 *a1, struct s_143507540_1 *a2);
void sub_143507650(uint32_t a1);
uint128_t sub_143507680(struct s_143507680_0 *a1);

#ifdef __cplusplus
}
#endif
