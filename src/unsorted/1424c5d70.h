#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c5d70_1 s_1416bb520_2
#define s_1424c5d70_34 s_1400ca9a0_35

struct s_1424c5d70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c5d70_32) == 16, "");
struct s_1424c5d70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c5d70_33) == 36, "");

struct class_1462e6510;
struct s_1416bb520_2;

int8_t sub_1424c5d70(void *a1, struct s_1424c5d70_1 *a2, struct class_1462e6510 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
