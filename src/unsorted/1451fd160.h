#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fd160_33 s_14010ff10_33

struct s_1451fd160_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint16_t f0x86_16;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fd160_0) == 138, "");
#define s_1451fd160_32 class_146699e40

struct class_1462e6510;
struct s_1451fd160_0;

void sub_1451fd160(struct s_1451fd160_0 *a1);
uint64_t sub_1451fd620(struct class_1462e6510 *a1);

#ifdef __cplusplus
}
#endif
