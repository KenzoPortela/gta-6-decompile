#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453fea70_0 s_140001550_33
#define s_1453fea70_33 s_140113ab0_33

struct s_1453fea70_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fea70_32) == 36, "");
#define s_1453feba0_0 class_1461f5e00

struct s_140001550_33;
#define s_1453feba0_0 class_1461f5e00
struct class_1461f5e00;

void sub_1453fea70(struct s_1453fea70_0 *a1);
uint64_t sub_1453feba0(struct s_1453feba0_0 *a1);

#ifdef __cplusplus
}
#endif
