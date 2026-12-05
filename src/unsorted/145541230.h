#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145541230_32 s_140001550_32
#define s_145541230_33 s_140003a10_33
#define s_145541230_34 s_14001a000_35
#define s_145541230_35 s_140003a10_33
#define s_145541230_36 s_1400095e0_32
#define s_145541230_38 s_1401600c0_33
#define s_145541230_40 s_14001b020_1
#define s_142e7c930_0 s_14013ffb0_0

struct s_145541230_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[144];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[260];
    uint8_t f0x1bc_8;
    uint8_t _pad_0x1bd[147];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[74];
    uint8_t f0x2a2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145541230_37) == 675, "");
#define s_145541230_39 class_1462e6510

struct s_14013ffb0_0;

uint64_t sub_145541230(struct s_142e7c930_0 *a1);

#ifdef __cplusplus
}
#endif
