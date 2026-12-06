#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c04860_32 s_140001550_32
#define s_144c04860_33 s_140003a10_33
#define s_144c04860_36 s_1400b3550_70

struct s_144c04860_16 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c04860_16) == 5248, "");
struct s_144c04860_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5224];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c04860_34) == 5248, "");
struct s_144c04860_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[824];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c04860_35) == 844, "");

extern const uint8_t g_1466e5670[];

void sub_144c04860(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
