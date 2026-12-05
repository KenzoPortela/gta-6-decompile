#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b7c550_32 s_140001550_32
#define s_142b7c550_33 s_140003a10_33
#define s_142b7c550_34 s_140003fc0_33
#define s_142b7c550_36 s_140026960_0
#define s_142b7c550_37 s_140005030_32
#define s_142b7c550_38 s_140001550_33

struct s_142b7c550_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[348];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7c550_35) == 432, "");

uint64_t sub_142b7c550(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
