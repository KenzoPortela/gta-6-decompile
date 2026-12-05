#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14381a110_0 s_14205d410_0
#define s_14381a110_32 s_140001550_32
#define s_14381a110_33 s_140003a10_33
#define s_14381a110_36 s_140003a10_33
#define s_14381a110_37 s_1416f5f00_36
#define s_14205d410_0 s_14007c4d0_32

struct s_14381a110_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381a110_34) == 5248, "");
struct s_14381a110_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381a110_35) == 16, "");
struct s_14381a110_38 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[208];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381a110_38) == 844, "");

struct s_14007c4d0_32;

uint64_t sub_14381a110(struct s_14381a110_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
