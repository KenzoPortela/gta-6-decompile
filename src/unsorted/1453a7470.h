#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453a7470_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453a7470_32) == 140, "");
#define s_1453a7470_33 class_1462e6510
#define s_1453a7470_0 class_146727850

struct s_140b225f0_0;
#define s_1453a7470_0 class_146727850
struct class_146727850;

void sub_1453a7470(struct s_1453a7470_0 *a1, uint64_t a2, struct s_140b225f0_0 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
