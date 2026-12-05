#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b8d10_32 s_1418a5b60_33

struct s_1452b8d80_32 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[1208];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b8d80_32) == 1640, "");
#define s_1452b8d80_0 class_14651f600

#define s_1452b8d80_0 class_14651f600
struct class_14651f600;

int32_t sub_1452b8d10(uint64_t a1, uint32_t a2);
int32_t sub_1452b8d80(struct s_1452b8d80_0 *a1);

#ifdef __cplusplus
}
#endif
